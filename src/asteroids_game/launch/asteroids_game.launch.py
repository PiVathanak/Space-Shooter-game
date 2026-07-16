#!/usr/bin/env python3
"""
Launch file to start both the Asteroids game publisher and subscriber nodes
Run with: ros2 launch asteroids_game asteroids_game.launch.py
"""

from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    """Generate the launch description for the asteroids game system."""
    
    # Node 1: Game Publisher
    game_node = Node(
        package='asteroids_game',
        executable='game',
        name='game_publisher',
        output='screen',
    )
    
    # Node 2: Asteroids Subscriber
    asteroids_node = Node(
        package='asteroids_game',
        executable='asteroids_node',
        name='asteroids_subscriber',
        output='screen',
    )
    
    return LaunchDescription([
        game_node,
        asteroids_node,
    ])
