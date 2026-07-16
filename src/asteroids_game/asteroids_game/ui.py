import math

import pygame

from asteroids_game.entities import SPRITES, _scaled_sprite
from asteroids_game.settings import BLUE, CYAN, DIM, GOLD, GREEN, H, RED, SHIELD_MAX, W


LIFE_ICON_SIZE = 24


def draw_hud(surf, fonts, score, lives, level, ship, asteroids, ros_active):
    fb, fm, fs = fonts
    surf.blit(fb.render(f"{score:06d}", True, CYAN), (20, 16))
    level_text = fm.render(f"LEVEL {level}", True, GOLD)
    surf.blit(level_text, (W // 2 - level_text.get_width() // 2, 16))
    ship_sprite = SPRITES["ship"]
    for i in range(lives):
        cx = W - 40 - i * 30
        cy = 28
        if ship_sprite is not None:
            icon = _scaled_sprite(ship_sprite, LIFE_ICON_SIZE)
            surf.blit(icon, icon.get_rect(center=(cx, cy)))
        else:
            angle = math.radians(90)
            nose = (cx + math.cos(angle) * 12, cy - math.sin(angle) * 12)
            left = (cx + math.cos(angle + 2.4) * 7, cy - math.sin(angle + 2.4) * 7)
            right = (cx + math.cos(angle - 2.4) * 7, cy - math.sin(angle - 2.4) * 7)
            back = (cx - math.cos(angle) * 7, cy + math.sin(angle) * 7)
            pygame.draw.polygon(surf, CYAN, [nose, left, back, right])
    bx, by = 20, H - 36
    bw, bh = 160, 12
    pygame.draw.rect(surf, DIM, (bx, by, bw, bh), 0, 4)
    fill = int(bw * (ship.shield_energy / SHIELD_MAX))
    if fill > 0:
        pygame.draw.rect(surf, BLUE if ship.shield_energy > 90 else RED, (bx, by, fill, bh), 0, 4)
    pygame.draw.rect(surf, CYAN, (bx, by, bw, bh), 1, 4)
    surf.blit(fs.render("SHIELD", True, CYAN), (bx + bw + 8, by - 1))
    surf.blit(fs.render(f"ASTEROIDS: {len(asteroids)}", True, DIM), (W - 160, H - 36))
    badge = fs.render("● ROS2 LIVE", True, GREEN) if ros_active else fs.render("○ STANDALONE", True, DIM)
    surf.blit(badge, (W // 2 - badge.get_width() // 2, H - 36))


def draw_overlay(surf, fonts, lines1, lines2):
    overlay = pygame.Surface((W, H), pygame.SRCALPHA)
    overlay.fill((0, 0, 0, 160))
    surf.blit(overlay, (0, 0))
    fb, fm, _ = fonts
    cy = H // 2 - 60
    for txt, col in lines1:
        text = fb.render(txt, True, col)
        surf.blit(text, (W // 2 - text.get_width() // 2, cy))
        cy += text.get_height() + 12
    for txt, col in lines2:
        text = fm.render(txt, True, col)
        surf.blit(text, (W // 2 - text.get_width() // 2, cy))
        cy += text.get_height() + 8
