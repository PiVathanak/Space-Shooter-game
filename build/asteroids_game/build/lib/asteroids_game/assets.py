from pathlib import Path

import pygame

try:
    from ament_index_python.packages import get_package_share_directory
except ImportError:
    get_package_share_directory = None

if get_package_share_directory is not None:
    ASSET_DIR = Path(get_package_share_directory("asteroids_game")) / "space-shooter-asset"
else:
    ASSET_DIR = Path(__file__).resolve().parents[2] / "space-shooter-asset"

SHIP_SPRITE = ASSET_DIR / "PNG" / "Sprites X2" / "Ships" / "spaceShips_001.png"
METEOR_SPRITES = [
    ASSET_DIR / "PNG" / "Sprites X2" / "Meteors" / "spaceMeteors_001.png",
    ASSET_DIR / "PNG" / "Sprites X2" / "Meteors" / "spaceMeteors_002.png",
    ASSET_DIR / "PNG" / "Sprites X2" / "Meteors" / "spaceMeteors_003.png",
    ASSET_DIR / "PNG" / "Sprites X2" / "Meteors" / "spaceMeteors_004.png",
]
MISSILE_SPRITE = ASSET_DIR / "PNG" / "Sprites X2" / "Missiles" / "spaceMissiles_001.png"
SHOOT_SOUND = ASSET_DIR / "soundEffect" / "lucadialessandro-shooting-sound-fx-159024.mp3"
WIN_SOUND = ASSET_DIR / "soundEffect" / "freesound_community-goodresult-82807.mp3"
GAME_OVER_SOUND = ASSET_DIR / "soundEffect" / "alphix-game-over-417465.mp3"


def load_sprite(path):
    if not path.exists():
        return None
    return pygame.image.load(str(path)).convert_alpha()


def load_sound(path):
    if not path.exists():
        return None
    try:
        return pygame.mixer.Sound(str(path))
    except pygame.error:
        return None


def load_sprite_bank():
    return {
        "ship": load_sprite(SHIP_SPRITE),
        "meteors": [load_sprite(path) for path in METEOR_SPRITES],
        "missile": load_sprite(MISSILE_SPRITE),
    }
