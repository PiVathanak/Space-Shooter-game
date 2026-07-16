import math
import random

import pygame

from asteroids_game.settings import BROWN, BULLET_LIFE, BULLET_SPEED, BLUE, CYAN, GRAY, ORANGE, PINK, SHIELD_MAX, SHIP_R, WHITE, W, H, YELLOW


SPRITES = {"ship": None, "meteors": [], "missile": None}
_SCALED_CACHE = {}
SHIP_SPRITE_SIZE = 50
MISSILE_DISPLAY_OFFSET = -90


def set_sprite_bank(bank):
    SPRITES["ship"] = bank.get("ship")
    SPRITES["meteors"] = bank.get("meteors", [])
    SPRITES["missile"] = bank.get("missile")


def wrap(x, y):
    return x % W, y % H


def adist(a, b):
    return math.hypot(a[0] - b[0], a[1] - b[1])


def vec(deg, speed=1):
    radians = math.radians(deg)
    return math.cos(radians) * speed, -math.sin(radians) * speed


def _scaled_sprite(sprite, size):
    if sprite is None:
        return None
    key = (id(sprite), size)
    cached = _SCALED_CACHE.get(key)
    if cached is None:
        cached = pygame.transform.smoothscale(sprite, (size, size))
        _SCALED_CACHE[key] = cached
    return cached


class Stars:
    def __init__(self):
        self.s = [(random.randint(0, W), random.randint(0, H), random.randint(1, 3)) for _ in range(180)]

    def draw(self, surf):
        for x, y, radius in self.s:
            pygame.draw.circle(surf, (180, 190, 255), (x, y), radius)


class Particle:
    def __init__(self, x, y, col, vx, vy, life):
        self.x = x
        self.y = y
        self.col = col
        self.vx = vx
        self.vy = vy
        self.life = self.ml = life

    def update(self):
        self.x += self.vx
        self.y += self.vy
        self.vx *= 0.97
        self.vy *= 0.97
        self.life -= 1

    def draw(self, surf):
        alpha = self.life / self.ml
        color = tuple(int(value * alpha) for value in self.col)
        pygame.draw.circle(surf, color, (int(self.x), int(self.y)), max(1, int(3 * alpha)))


particles = []


def explode(x, y, col, n=20, sp=4, life=40):
    for _ in range(n):
        vx, vy = vec(random.uniform(0, 360), random.uniform(1, sp))
        particles.append(Particle(x, y, col, vx, vy, life + random.randint(-10, 10)))


def thrust_puff(x, y, angle):
    vx, vy = vec(angle + 180 + random.uniform(-20, 20), random.uniform(2, 5))
    col = random.choice([ORANGE, (255, 220, 50), (255, 100, 0)])
    particles.append(Particle(x, y, col, vx, vy, random.randint(10, 25)))


class Ship:
    def __init__(self):
        self.x = W // 2
        self.y = H // 2
        self.angle = 90.0
        self.vx = 0.0
        self.vy = 0.0
        self.invincible = 180
        self.shield_energy = SHIELD_MAX
        self.shield_active = False
        self.fire_cd = 0
        self.fire2_cd = 0
        self.thrusting = False

    def update(self, thrust, rot, shield):
        self.angle += rot * 4.0
        self.thrusting = thrust > 0
        if self.thrusting:
            ax, ay = vec(self.angle, 0.1 * thrust)
            self.vx += ax
            self.vy += ay
        speed = math.hypot(self.vx, self.vy)
        if speed > 7:
            self.vx *= 7 / speed
            self.vy *= 7 / speed
        self.vx *= 0.985
        self.vy *= 0.985
        new_x = self.x + self.vx
        new_y = self.y + self.vy
        min_x, max_x = SHIP_R, W - SHIP_R
        min_y, max_y = SHIP_R, H - SHIP_R
        if new_x < min_x:
            self.x = min_x
            self.vx = 0.0
        elif new_x > max_x:
            self.x = max_x
            self.vx = 0.0
        else:
            self.x = new_x
        if new_y < min_y:
            self.y = min_y
            self.vy = 0.0
        elif new_y > max_y:
            self.y = max_y
            self.vy = 0.0
        else:
            self.y = new_y
        self.shield_active = shield and self.shield_energy > 0
        if self.shield_active:
            self.shield_energy = max(0, self.shield_energy - 1)
        else:
            self.shield_energy = min(SHIELD_MAX, self.shield_energy + 0.4)
        if self.invincible > 0:
            self.invincible -= 1
        if self.fire_cd > 0:
            self.fire_cd -= 1
        if self.fire2_cd > 0:
            self.fire2_cd -= 1

    def draw(self, surf):
        if self.thrusting:
            bx = self.x - math.cos(math.radians(self.angle)) * SHIP_R
            by = self.y + math.sin(math.radians(self.angle)) * SHIP_R
            thrust_puff(bx, by, self.angle)
        if self.shield_active:
            shield_surface = pygame.Surface((64, 64), pygame.SRCALPHA)
            pygame.draw.circle(shield_surface, (*BLUE, int(120 * (self.shield_energy / SHIELD_MAX))), (32, 32), 30, 3)
            surf.blit(shield_surface, (int(self.x) - 32, int(self.y) - 32))
        if self.invincible > 0 and (self.invincible // 6) % 2 == 0:
            return
        ship_sprite = SPRITES["ship"]
        if ship_sprite is not None:
            scaled = _scaled_sprite(ship_sprite, SHIP_SPRITE_SIZE)
            rotated = pygame.transform.rotozoom(scaled, 90 + self.angle, 1.0)
            rect = rotated.get_rect(center=(int(self.x), int(self.y)))
            surf.blit(rotated, rect)
            return
        angle = math.radians(self.angle)
        nose = (self.x + math.cos(angle) * 22, self.y - math.sin(angle) * 22)
        left = (self.x + math.cos(angle + 2.4) * 14, self.y - math.sin(angle + 2.4) * 14)
        right = (self.x + math.cos(angle - 2.4) * 14, self.y - math.sin(angle - 2.4) * 14)
        back = (self.x - math.cos(angle) * 14, self.y + math.sin(angle) * 14)
        pygame.draw.polygon(surf, CYAN, [nose, left, back, right])
        pygame.draw.polygon(surf, WHITE, [nose, left, back, right], 2)


class Bullet:
    def __init__(self, x, y, angle, secondary=False):
        speed = 8 if secondary else BULLET_SPEED
        self.vx, self.vy = vec(angle, speed)
        self.x = x
        self.y = y
        self.life = BULLET_LIFE
        self.col = PINK if secondary else YELLOW
        self.r = 5 if secondary else 3
        self.angle = angle
        self.secondary = secondary

    def update(self):
        self.x += self.vx
        self.y += self.vy
        if self.x < 0 or self.x > W or self.y < 0 or self.y > H:
            self.life = 0
        else:
            self.life -= 1

    def draw(self, surf):
        missile = SPRITES["missile"]
        if missile is not None:
            size = 26 if self.secondary else 22
            scaled = _scaled_sprite(missile, size)
            rotated = pygame.transform.rotozoom(scaled, MISSILE_DISPLAY_OFFSET + self.angle, 1.0)
            rect = rotated.get_rect(center=(int(self.x), int(self.y)))
            surf.blit(rotated, rect)
            return
        pygame.draw.circle(surf, self.col, (int(self.x), int(self.y)), self.r)

    @property
    def alive(self):
        return self.life > 0


SIZES = [50, 30, 16]
SCORE = [20, 50, 100]


class Asteroid:
    def __init__(self, x=None, y=None, si=0, pvx=0, pvy=0, sprite_index=None):
        self.si = si
        self.radius = SIZES[si]
        self.sprite_index = sprite_index if sprite_index is not None else random.randrange(len(SPRITES["meteors"]) or 1)
        if x is None:
            side = random.randint(0, 3)
            self.x, self.y = [(random.randint(0, W), 0), (W, random.randint(0, H)), (random.randint(0, W), H), (0, random.randint(0, H))][side]
        else:
            self.x, self.y = float(x), float(y)
        sp = random.uniform(0.8, 2.2) * (1 + si * 0.3)
        self.vx = pvx + random.uniform(-1, 1)
        self.vy = pvy + random.uniform(-1, 1)
        if x is None:
            self.vx, self.vy = vec(random.uniform(0, 360), sp)
        self.angle = random.uniform(0, 360)
        self.spin = random.uniform(-2, 2)
        n = random.randint(8, 12)
        self.pts = [
            (
                math.cos(2 * math.pi * i / n) * self.radius * random.uniform(0.75, 1.2),
                math.sin(2 * math.pi * i / n) * self.radius * random.uniform(0.75, 1.2),
            )
            for i in range(n)
        ]

    def update(self):
        self.x, self.y = wrap(self.x + self.vx, self.y + self.vy)
        self.angle += self.spin

    def draw(self, surf):
        meteor_sprites = SPRITES["meteors"]
        if meteor_sprites and meteor_sprites[self.sprite_index % len(meteor_sprites)] is not None:
            base = meteor_sprites[self.sprite_index % len(meteor_sprites)]
            size = max(24, int(self.radius * 2.4))
            scaled = _scaled_sprite(base, size)
            rotated = pygame.transform.rotozoom(scaled, self.angle, 1.0)
            rect = rotated.get_rect(center=(int(self.x), int(self.y)))
            surf.blit(rotated, rect)
            return
        a = math.radians(self.angle)
        ca, sa = math.cos(a), math.sin(a)
        pts = [(self.x + px * ca - py * sa, self.y + px * sa + py * ca) for px, py in self.pts]
        pygame.draw.polygon(surf, GRAY, pts)
        pygame.draw.polygon(surf, BROWN, pts, 2)

    def split(self):
        if self.si >= len(SIZES) - 1:
            return []
        return [Asteroid(self.x, self.y, self.si + 1, self.vx, self.vy, self.sprite_index) for _ in range(2)]
