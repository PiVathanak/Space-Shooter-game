from setuptools import find_packages
from setuptools import setup

setup(
    name='asteroids_interfaces',
    version='1.0.0',
    packages=find_packages(
        include=('asteroids_interfaces', 'asteroids_interfaces.*')),
)
