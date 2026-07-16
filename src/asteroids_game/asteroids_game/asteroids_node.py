#!/usr/bin/env python3
import threading

import rclpy
from rclpy.node import Node
from asteroids_interfaces.msg import ShipCommand, GameState


class AsteroidsSubscriberNode(Node):

    def __init__(self):
        super().__init__("asteroids_subscriber")

        self.ship_command = ShipCommand()
        self._cmd_lock = threading.Lock()

        self.game_state = GameState()
        self._state_lock = threading.Lock()

        self._cmd_sub = self.create_subscription(
            ShipCommand, "/ship_command", self._on_ship_command, 10
        )
        self._state_sub = self.create_subscription(
            GameState, "/game_state", self._on_game_state, 10
        )

        self.get_logger().info(
            "Asteroids Subscriber Node started — Listening to /ship_command and /game_state"
        )
        self.get_logger().info(
            f"ROS_DOMAIN_ID: {self.get_parameter('use_sim_time').value}"
        )

    def _on_ship_command(self, msg):
        with self._cmd_lock:
            self.ship_command = msg
        self.get_logger().info(
            f"COMMAND  | thrust={msg.thrust:+.1f}  rotation={msg.rotation:+.1f}  "
            f"fire={msg.fire_main}  fire2={msg.fire_secondary}  shield={msg.shield_activate}"
        )

    def _on_game_state(self, msg):
        with self._state_lock:
            self.game_state = msg
        self.get_logger().info(
            f"STATE    | score={msg.score:06d}  lives={msg.lives}  level={msg.level}  "
            f"pos=({msg.player_x:.0f},{msg.player_y:.0f})  angle={msg.player_angle:.1f}  "
            f"game_over={msg.game_over}"
        )

    def get_command(self):
        with self._cmd_lock:
            return self.ship_command

    def get_state(self):
        with self._state_lock:
            return self.game_state


def main():
    rclpy.init()
    node = AsteroidsSubscriberNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
