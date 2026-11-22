"""Keship 外部通信网关（UDP/JSON）—— 独立 launch 文件。

设计约束（见 doc/SL-11/net_bridge_plan.md，D10 / N4）：
  * 现有文件零改动：本文件与 `keship_net_bridge` 都放在 launch/ 目录，由
    `install(DIRECTORY launch/ …)` 通配安装 —— **不需要登记 CMake**。
  * **不能用 `Node(executable=…)`**：脚本不在 `lib/keship/`，安装时也不保留可执行位
    ⇒ 必须用 `ExecuteProcess(['python3', <脚本绝对路径>])` 显式拉起。
  * 网关是独立进程，退出不影响 KeShip 主 launch（本 launch 只起网关，不监控 gz sim）。

用法：
    ros2 launch keship net_bridge.launch.py
    ros2 launch keship net_bridge.launch.py host:=0.0.0.0 port:=9900
"""

import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess, OpaqueFunction
from launch.substitutions import LaunchConfiguration

SCRIPT_NAME = 'keship_net_bridge'


def _resolve_script():
    """优先用已安装的 share 路径；未安装时回退到本文件同目录（源码树直接跑也能测）。"""
    try:
        share_dir = get_package_share_directory('keship')
        installed = os.path.join(share_dir, 'launch', SCRIPT_NAME)
        if os.path.isfile(installed):
            return installed, 'share'
    except Exception as exc:                      # noqa: BLE001 - 包未安装时 get_package_share_directory 会抛
        print(f'[net_bridge.launch] get_package_share_directory 失败：{exc}')
    local = os.path.join(os.path.dirname(os.path.abspath(__file__)), SCRIPT_NAME)
    return local, 'source'


def _launch_setup(context, *args, **kwargs):
    script, origin = _resolve_script()
    host = LaunchConfiguration('host').perform(context)
    port = LaunchConfiguration('port').perform(context)
    broadcast = LaunchConfiguration('broadcast').perform(context)
    bcast_addr = LaunchConfiguration('broadcast_addr').perform(context)

    if not os.path.isfile(script):
        raise RuntimeError(
            f'找不到网关脚本 {script}（来源={origin}）。'
            f'请先 colcon build（安装到 share/keship/launch/）或确认源码树中的文件存在。')

    cmd = ['python3', script, '--host', host, '--port', port]
    if str(broadcast).strip().lower() in ('true', '1', 'yes', 'on'):
        cmd += ['--broadcast', '--broadcast-addr', str(bcast_addr)]

    print(f'[net_bridge.launch] 网关脚本：{script}（来源={origin}）')
    print(f'[net_bridge.launch] 监听 udp://{host}:{port}'
          + (f'，并广播到 {bcast_addr}:{port}' if '--broadcast' in cmd else ''))

    return [
        ExecuteProcess(
            cmd=cmd,
            name='keship_net_bridge',
            output='screen',
            emulate_tty=True,
        )
    ]


def generate_launch_description():
    return LaunchDescription([
        DeclareLaunchArgument(
            'host', default_value='0.0.0.0',
            description='监听地址。WSL2 下 Windows 客户端经 localhost 访问需保持 0.0.0.0；'
                        '仅允许本机访问时用 127.0.0.1'),
        DeclareLaunchArgument(
            'port', default_value='9900',
            description='UDP 端口（双向复用；默认 9900）'),
        DeclareLaunchArgument(
            'broadcast', default_value='true',
            description='是否额外广播出向帧（默认 true，与界面「外部通信」菜单一致；'
                        '本机自测可设 false）'),
        DeclareLaunchArgument(
            'broadcast_addr', default_value='255.255.255.255',
            description='广播目标地址；部分网络建议用子网定向广播，如 192.168.1.255'),
        OpaqueFunction(function=_launch_setup),
    ])
