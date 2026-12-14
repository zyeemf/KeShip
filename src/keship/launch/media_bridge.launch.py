"""KeShip 媒体桥 launch（KSHM v1，TCP 9910）。

设计：doc/SL-11/媒体传输_KSHM_v1.md
约束：
  * 脚本放在 launch/ 下，由 `install(DIRECTORY launch/)` 通配安装，
    **不需要改 CMakeLists.txt**；
  * 媒体桥只读 ROS，不发布控制话题，控制面 9900/9901/9902 不动；
  * 默认用于 standalone PoC：/poc/camera、/poc/lidar/points、/poc/lidar。

用法：
    ros2 launch keship media_bridge.launch.py
    ros2 launch keship media_bridge.launch.py port:=9910 jpeg_quality:=80
    ros2 launch keship media_bridge.launch.py scan_topic:=''
"""

import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess
from launch.substitutions import LaunchConfiguration

SCRIPT_NAME = 'keship_media_bridge'


def _resolve_script():
    """优先已安装 share；未安装时回退到本文件同目录（源码树可直接跑）。"""
    try:
        share_dir = get_package_share_directory('keship')
        installed = os.path.join(share_dir, 'launch', SCRIPT_NAME)
        if os.path.isfile(installed):
            return installed, 'share'
    except Exception as exc:  # noqa: BLE001 - 包未安装时 get_package_share_directory 会抛
        print(f'[media_bridge.launch] get_package_share_directory 失败：{exc}')
    local = os.path.join(os.path.dirname(os.path.abspath(__file__)), SCRIPT_NAME)
    return local, 'source'


def generate_launch_description():
    script, origin = _resolve_script()
    if not os.path.isfile(script):
        raise RuntimeError(
            f'找不到媒体桥脚本 {script}（来源={origin}）。'
            f'请先 colcon build，或确认源码树 launch/{SCRIPT_NAME} 存在。')

    print(f'[media_bridge.launch] 媒体桥脚本：{script}（来源={origin}）')

    args = [
        DeclareLaunchArgument('bind', default_value='0.0.0.0',
                              description='监听地址；WSL2 下 Windows 客户端经 localhost 访问保持 0.0.0.0'),
        DeclareLaunchArgument('port', default_value='9910',
                              description='媒体 TCP 端口，默认 9910'),
        DeclareLaunchArgument('camera_topic', default_value='/poc/camera',
                              description='相机 Image 话题；none=禁用'),
        DeclareLaunchArgument('camera_name', default_value='camera',
                              description='相机流名（客户端显示用）'),
        DeclareLaunchArgument('lidar_topic', default_value='/poc/lidar/points',
                              description='3D 点云 PointCloud2 话题；none=禁用'),
        DeclareLaunchArgument('lidar_name', default_value='lidar3d',
                              description='点云流名'),
        DeclareLaunchArgument('scan_topic', default_value='/poc/lidar',
                              description='2D LaserScan 话题；none=禁用'),
        DeclareLaunchArgument('scan_name', default_value='lidar3d_scan',
                              description='LaserScan 流名'),
        DeclareLaunchArgument('jpeg_quality', default_value='80',
                              description='相机 JPEG 质量 1-100，默认 80'),
        DeclareLaunchArgument('max_payload_mb', default_value='64',
                              description='单帧 payload 上限（MB），默认 64'),
        DeclareLaunchArgument('send_timeout_ms', default_value='1000',
                              description='客户端发送超时（ms），超时断开，默认 1000'),
        DeclareLaunchArgument('max_clients', default_value='4',
                              description='最大客户端数，默认 4'),
        DeclareLaunchArgument('stats_interval', default_value='5.0',
                              description='统计日志间隔（秒）'),
    ]

    cmd = [
        'python3', script,
        '--bind', LaunchConfiguration('bind'),
        '--port', LaunchConfiguration('port'),
        '--camera-topic', LaunchConfiguration('camera_topic'),
        '--camera-name', LaunchConfiguration('camera_name'),
        '--lidar-topic', LaunchConfiguration('lidar_topic'),
        '--lidar-name', LaunchConfiguration('lidar_name'),
        '--scan-topic', LaunchConfiguration('scan_topic'),
        '--scan-name', LaunchConfiguration('scan_name'),
        '--jpeg-quality', LaunchConfiguration('jpeg_quality'),
        '--max-payload-mb', LaunchConfiguration('max_payload_mb'),
        '--send-timeout-ms', LaunchConfiguration('send_timeout_ms'),
        '--max-clients', LaunchConfiguration('max_clients'),
        '--stats-interval', LaunchConfiguration('stats_interval'),
    ]

    return LaunchDescription(args + [
        ExecuteProcess(cmd=cmd, name='keship_media_bridge', output='screen', emulate_tty=True),
    ])
