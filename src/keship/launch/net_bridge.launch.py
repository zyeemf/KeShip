"""KeShip 外部通信网关（v2）—— 独立 launch 文件。

设计见 doc/SL-11/接口设计_v2.md。约束（D10 零改动）：
  * 本文件与 `keship_net_bridge` 都放在 launch/ 目录，由
    `install(DIRECTORY launch/ ...)` 通配安装 —— **不需要登记 CMake**。
  * **不能用 `Node(executable=...)`**：脚本不在 `lib/keship/`，安装时也不保留可执行位
    => 必须用 `ExecuteProcess(['python3', <脚本绝对路径>])` 显式拉起。
  * 网关是独立进程，退出不影响 KeShip 主 launch（本 launch 只起网关，不监控 gz sim）。

参数与 v2 网关的 argparse 对齐（2026-11-30）：
  旧版沿用 v1 的 `--broadcast`，而 v2 已删除该参数；argparse 会把它当
  `--broadcast-addr` 的前缀缩写 => 报 "expected one argument" 并退出码 2，
  `ros2 launch` 这条路必然起不来。现改为 `announce:=` 开关。

用法：
    ros2 launch keship net_bridge.launch.py
    ros2 launch keship net_bridge.launch.py port:=9900 tlm_host:=auto
    ros2 launch keship net_bridge.launch.py announce:=false teaching_port:=0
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


def _is_true(value):
    return str(value).strip().lower() in ('true', '1', 'yes', 'on')


def _launch_setup(context, *args, **kwargs):
    script, origin = _resolve_script()
    host = LaunchConfiguration('host').perform(context)
    port = LaunchConfiguration('port').perform(context)
    announce = LaunchConfiguration('announce').perform(context)
    bcast_addr = LaunchConfiguration('broadcast_addr').perform(context)
    tlm_host = LaunchConfiguration('tlm_host').perform(context)
    teaching_port = LaunchConfiguration('teaching_port').perform(context)

    if not os.path.isfile(script):
        raise RuntimeError(
            f'找不到网关脚本 {script}（来源={origin}）。'
            f'请先 colcon build（安装到 share/keship/launch/）或确认源码树中的文件存在。')

    cmd = ['python3', script,
           '--host', host,
           '--port', port,
           '--broadcast-addr', bcast_addr,
           '--tlm-host', tlm_host,
           '--teaching-port', teaching_port]
    if not _is_true(announce):
        cmd += ['--no-announce']

    print(f'[net_bridge.launch] 网关脚本：{script}（来源={origin}）')
    print(f'[net_bridge.launch] 控制/查询 tcp://{host}:{port}；遥测 udp 单播'
          f'（tlm_host={tlm_host}）；教学通道 tcp:{teaching_port}；'
          f'announce={"on" if _is_true(announce) else "off"}（{bcast_addr}）')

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
            description='TCP（控制/查询）端口；UDP 遥测发往客户端的同名端口（默认 9900）'),
        DeclareLaunchArgument(
            'announce', default_value='true',
            description='是否发送 announce 周期广播（5 s，仅摘要）。本机自测或网络对广播敏感时设 false'),
        DeclareLaunchArgument(
            'broadcast_addr', default_value='auto',
            description='announce 广播地址：auto = 按默认路由网卡推算；也可填 192.168.1.255'),
        DeclareLaunchArgument(
            'tlm_host', default_value='auto',
            description='遥测 UDP 对端替换：auto = 默认网关（WSL NAT 下即 Windows 侧）；'
                        'direct = 按 TCP 对端地址；也可填具体 IP'),
        DeclareLaunchArgument(
            'teaching_port', default_value='9901',
            description='教学模式 TCP 端口（定长二进制 32 B 命令 / 64 B 遥测，供 C# 课程使用）；'
                        '0 = 关闭，不影响 JSON 通道'),
        OpaqueFunction(function=_launch_setup),
    ])
