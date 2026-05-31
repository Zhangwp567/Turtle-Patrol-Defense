import launch
import launch_ros

def generate_launch_description():
    # send it to a node
    action_node_turtlesim_node = launch_ros.actions.Node(
        package='turtlesim',
        executable='turtlesim_node',
        output='screen'
    )

    action_node_patrol_client_node = launch_ros.actions.Node(
        package='demo_cpp_service',
        executable='patrol_client',
        output='log'
    )

    action_node_turtle_control_node = launch_ros.actions.Node(
        package='demo_cpp_service',
        executable='turtle_control',
        output='both'
    )

    action_node_enemy_spawner_node = launch_ros.actions.Node(
        package='demo_cpp_service',
        executable='enemy_spawner',
        output='screen'
    )

    return launch.LaunchDescription([
        action_node_turtlesim_node,
        action_node_patrol_client_node,
        action_node_turtle_control_node,
        action_node_enemy_spawner_node
    ])