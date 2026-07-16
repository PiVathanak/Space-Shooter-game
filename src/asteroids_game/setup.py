import os
from pathlib import Path
from setuptools import find_packages, setup

package_name = 'asteroids_game'
package_dir = Path(__file__).resolve().parent
asset_dir = package_dir.parent / 'space-shooter-asset'

resource_dir = package_dir / 'resource'
resource_dir.mkdir(exist_ok=True)
resource_file = resource_dir / package_name
if not resource_file.exists():
    resource_file.write_text(package_name + '\n', encoding='utf-8')

resource_source = str(resource_file.relative_to(package_dir))

# Create wrapper scripts that ros2 run can find in lib/asteroids_game/
scripts_dir = package_dir / 'scripts'
scripts_dir.mkdir(exist_ok=True)

for script_name, module in [('game', 'asteroids_game.game'), ('asteroids_node', 'asteroids_game.asteroids_node')]:
    script_path = scripts_dir / script_name
    script_path.write_text(
        f'#!/usr/bin/env python3\nfrom {module} import main\nmain()\n',
        encoding='utf-8'
    )
    script_path.chmod(0o755)

data_files = [
    ('share/ament_index/resource_index/packages', [resource_source]),
    (f'share/{package_name}', ['package.xml']),
    ('lib/asteroids_game', [
        'resource/asteroids_game',
        'scripts/game',
        'scripts/asteroids_node',
    ]),
    (f'share/{package_name}/launch', [
        'launch/asteroids_game.launch.py',
    ]),
]

if asset_dir.exists():
    for path in sorted(asset_dir.rglob('*')):
        if path.is_file():
            relative_dir = path.parent.relative_to(asset_dir)
            target_dir = Path('share') / package_name / 'space-shooter-asset' / relative_dir
            source = str(Path(os.path.relpath(path, package_dir)))
            data_files.append((str(target_dir), [source]))

setup(
    name=package_name,
    version='0.1.0',
    packages=find_packages(exclude=['test']),
    data_files=data_files,
    install_requires=['setuptools', 'pygame>=2.0', 'numpy', 'launch', 'launch_ros'],
    zip_safe=True,
    maintainer='Team 5',
    maintainer_email='team5@example.com',
    description='Asteroids game ROS2 publisher-subscriber demo',
    license='MIT',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'game = asteroids_game.game:main',
            'asteroids_node = asteroids_game.asteroids_node:main',
        ],
    },
)
