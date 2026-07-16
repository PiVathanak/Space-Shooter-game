#!/usr/bin/env python3
"""
ROS2 Publisher Node for Asteroids Game
- Publishes ship commands from user input
- Publishes game state after each frame
"""
import random
import threading

import pygame
import rclpy
from rclpy.node import Node

from asteroids_game.assets import GAME_OVER_SOUND, SHOOT_SOUND, WIN_SOUND, load_sound, load_sprite_bank
from asteroids_game.entities import (
    Asteroid, Bullet, SCORE, Ship, Stars,
    adist, explode, particles, set_sprite_bank, vec,
)
from asteroids_game.settings import (
    BLACK, BLUE, BROWN, CYAN, DIM, FPS, GOLD, GREEN,
    H, RED, WHITE, W,
)
from asteroids_game.ui import draw_hud, draw_overlay
from asteroids_interfaces.msg import ShipCommand, GameState


class GamePublisherNode(Node):
    """ROS2 Node that publishes ship commands and game state"""

    def __init__(self):
        super().__init__("game_publisher")
        self._command_pub = self.create_publisher(ShipCommand, "/ship_command", 10)
        self._state_pub = self.create_publisher(GameState, "/game_state", 10)
        self.get_logger().info(
            "Game Publisher started — Publishing to /ship_command and /game_state"
        )

    def publish_command(self, thrust, rotation, fire_main, fire_secondary, shield):
        msg = ShipCommand()
        msg.thrust = float(thrust)
        msg.rotation = float(rotation)
        msg.fire_main = bool(fire_main)
        msg.fire_secondary = bool(fire_secondary)
        msg.shield_activate = bool(shield)
        self._command_pub.publish(msg)

    def publish_state(self, ship, score, lives, level, game_over):
        msg = GameState()
        msg.score = int(score)
        msg.lives = int(lives)
        msg.level = int(level)
        msg.player_x = float(ship.x)
        msg.player_y = float(ship.y)
        msg.player_angle = float(ship.angle)
        msg.game_over = bool(game_over)
        self._state_pub.publish(msg)


def main():
    pygame.init()
    screen = pygame.display.set_mode((W, H))
    pygame.display.set_caption("ASTEROIDS SPACE SHOOTER")
    set_sprite_bank(load_sprite_bank())
    shoot_sound = load_sound(SHOOT_SOUND)
    win_sound = load_sound(WIN_SOUND)
    game_over_sound = load_sound(GAME_OVER_SOUND)
    clock = pygame.time.Clock()
    fb = pygame.font.SysFont("Courier New", 36, bold=True)
    fm = pygame.font.SysFont("Courier New", 22, bold=True)
    fs = pygame.font.SysFont("Courier New", 15)
    fonts = (fb, fm, fs)
    stars = Stars()

    def new_game():
        nonlocal ship, bullets, asteroids, score, lives, level, state, respawn
        ship = Ship()
        bullets = []
        score = 0
        lives = 3
        level = 1
        state = "playing"
        respawn = 0
        spawn_asteroids()

    def spawn_asteroids():
        n = 5 + (level - 1) * 2
        for _ in range(n):
            while True:
                side = random.randint(0, 3)
                x, y = [
                    (random.randint(0, W), 0),
                    (W, random.randint(0, H)),
                    (random.randint(0, W), H),
                    (0, random.randint(0, H)),
                ][side]
                if adist((x, y), (ship.x, ship.y)) > 200:
                    break
            asteroids.append(Asteroid(x, y))

    ship = None
    bullets = []
    asteroids = []
    score = 0
    lives = 3
    level = 1
    state = "playing"
    respawn = 0
    new_game()

    rclpy.init()
    ros_node = GamePublisherNode()
    spin_thread = threading.Thread(target=lambda: rclpy.spin(ros_node), daemon=True)
    spin_thread.start()

    running = True
    while running:
        clock.tick(FPS)

        for event in pygame.event.get():
            if event.type == pygame.QUIT:
                running = False
            elif event.type == pygame.KEYDOWN:
                if event.key == pygame.K_q:
                    running = False
                elif event.key == pygame.K_r and state == "game_over":
                    new_game()

        keys = pygame.key.get_pressed()
        thrust = 1.0 if keys[pygame.K_w] else (-1.0 if keys[pygame.K_s] else 0.0)
        rotation = (+1.0 if keys[pygame.K_a] else 0.0) + (-1.0 if keys[pygame.K_d] else 0.0)
        fire = keys[pygame.K_SPACE]
        fire2 = keys[pygame.K_LCTRL] or keys[pygame.K_RCTRL]
        shield = keys[pygame.K_LSHIFT] or keys[pygame.K_RSHIFT]

        ros_node.publish_command(thrust, rotation, fire, fire2, shield)

        if state == "playing":
            ship.update(thrust, rotation, shield)

            if fire and ship.fire_cd == 0:
                ax, ay = vec(ship.angle, 18 + 5)
                bullets.append(Bullet(ship.x + ax, ship.y + ay, ship.angle))
                if shoot_sound is not None:
                    shoot_sound.play()
                ship.fire_cd = 8

            if fire2 and ship.fire2_cd == 0:
                for sp in [-20, 0, 20]:
                    ax, ay = vec(ship.angle + sp, 18 + 5)
                    bullets.append(Bullet(ship.x + ax, ship.y + ay, ship.angle + sp, secondary=True))
                if shoot_sound is not None:
                    shoot_sound.play()
                ship.fire2_cd = 20

            for bullet in bullets:
                bullet.update()
            for asteroid in asteroids:
                asteroid.update()
            bullets = [b for b in bullets if b.alive]

            new_ast = []
            hit = set()
            new_bul = []
            for bullet in bullets:
                collided = False
                for i, asteroid in enumerate(asteroids):
                    if i not in hit and adist((bullet.x, bullet.y), (asteroid.x, asteroid.y)) < asteroid.radius:
                        hit.add(i)
                        score += SCORE[asteroid.si]
                        explode(asteroid.x, asteroid.y, BROWN, 18, 3, 45)
                        new_ast.extend(asteroid.split())
                        collided = True
                        break
                if not collided:
                    new_bul.append(bullet)
            bullets = new_bul
            asteroids = [a for i, a in enumerate(asteroids) if i not in hit] + new_ast

            if ship.invincible == 0:
                for asteroid in asteroids:
                    if adist((ship.x, ship.y), (asteroid.x, asteroid.y)) < asteroid.radius + 18:
                        if ship.shield_active:
                            ship.shield_energy = max(0, ship.shield_energy - 80)
                            explode(asteroid.x, asteroid.y, BLUE, 10, 2, 30)
                        else:
                            explode(ship.x, ship.y, CYAN, 40, 5, 60)
                            lives -= 1
                            if lives <= 0:
                                if game_over_sound is not None:
                                    game_over_sound.play()
                                state = "game_over"
                            else:
                                state = "dead"
                                respawn = 120
                        break

            if not asteroids:
                if win_sound is not None:
                    win_sound.play()
                state = "level_clear"
                respawn = 150

            ros_node.publish_state(ship, score, lives, level, False)

        elif state == "dead":
            for asteroid in asteroids:
                asteroid.update()
            respawn -= 1
            if respawn <= 0:
                ship = Ship()
                state = "playing"

        elif state == "level_clear":
            respawn -= 1
            if respawn <= 0:
                level += 1
                ship = Ship()
                bullets = []
                spawn_asteroids()
                state = "playing"

        for particle in particles:
            particle.update()
        particles[:] = [p for p in particles if p.life > 0]

        screen.fill(BLACK)
        stars.draw(screen)
        for particle in particles:
            particle.draw(screen)
        for asteroid in asteroids:
            asteroid.draw(screen)
        for bullet in bullets:
            bullet.draw(screen)
        if state != "game_over":
            ship.draw(screen)
        draw_hud(screen, fonts, score, lives, level, ship, asteroids, True)

        if state == "game_over":
            draw_overlay(
                screen, fonts,
                [("GAME  OVER", RED), (f"SCORE: {score:06d}", GOLD)],
                [("PRESS R TO RESTART", WHITE), ("PRESS Q TO QUIT", DIM)],
            )
        elif state == "level_clear":
            draw_overlay(
                screen, fonts,
                [(f"LEVEL {level} CLEAR!", GREEN)],
                [(f"SCORE: {score:06d}", GOLD), ("NEXT WAVE INCOMING...", DIM)],
            )

        pygame.display.flip()

    pygame.quit()
    ros_node.destroy_node()
    rclpy.shutdown()


if __name__ == "__main__":
    main()
