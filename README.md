# How to Run the Project

## Running Individual Nodes with `ros2 run`
You can run nodes one by one using the following command:
```bash
ros2 run <package_name> <node_name>
```
**Example:**
```bash
ros2 run asteroids_game asteroids_game_node
```

## Running All Nodes with Launch File
To run all nodes at the same time, use the launch file:
```bash
ros2 launch asteroids_game asteroids_game.launch.py
```
This will launch all nodes defined in the launch file simultaneously.

## Troubleshooting
If you encounter any errors, try rebuilding the project:
```bash
cd ~/SP-Team5-Project
rm -rf build/ install/ log/
colcon build
source /opt/ros/humble/setup.bash
source install/setup.bash
```