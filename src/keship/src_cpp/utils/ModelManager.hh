/*
 * Copyright (C) 2024–2026 KeShip Team
 */
/* 模型管理器类 */
/// Zhangyu 创建 2026.1.16

#ifndef MODEL_MANAGER_HH_
#define MODEL_MANAGER_HH_

#include <array>
#include <string>
#include <memory>
#include <tuple>
#include <vector>
#include <list>

#include <gz/transport/Node.hh>
#include <gz/msgs/entity_factory.pb.h>

#include <assimp/Importer.hpp>

#include "FossenModel.hh"
#include <assimp/scene.h>

#include "PayloadModel.hh"
#include "Tetrahedron.hh"
#include "PrimitiveMeshGenerator.hh"
#include "ShipHullGenerator.hh"
#include "keship/utils/WaterArea.hh"

namespace keship
{
  /////////////////////////////////////////////////
  /// 浮力体配置（GUI → ModelManager）
  struct BuoyancyBodyConfig
  {
    std::string name;
    PrimitiveType type = PrimitiveType::Box;
    BoxParams box;
    CylinderParams cyl;
    double pose[6] = {0, 0, 0, 0, 0, 0}; // x y z roll pitch yaw
  };

  struct BuoyancyConfig
  {
    std::string linkName = "base_link";
    double fluidDensity = 1000.0;
    std::vector<BuoyancyBodyConfig> bodies;
  };

  /////////////////////////////////////////////////
  /// 推进器配置（GUI → ModelManager）
  enum class ThrusterType { Fixed };  // 后续: Azimuth, Tunnel

  struct ThrusterBodyConfig
  {
    std::string name;
    ThrusterType type = ThrusterType::Fixed;
    double pose[6] = {0, 0, 0, 0, 0, 0};  // x y z roll pitch yaw, 推力沿 local +X
    double maxForce = 1000.0;               // 最大推力 (N)
  };

  struct ThrusterConfig
  {
    std::string linkName = "base_link";
    std::vector<ThrusterBodyConfig> bodies;
  };

  /////////////////////////////////////////////////
  /// 流体动力配置（GUI → ModelManager）
  struct HydroConfig
  {
    std::string linkName = "base_link";
    std::array<double, 36> addedMass{};  // 6×6 row-major
    std::array<double, 8>  damping{};
    std::vector<DampingTerm> dampingTerms;
    std::string dampingMode = "fossen";  // "fossen" | "pose_based"
    double dampingRatio = 0.1;
  };

  /////////////////////////////////////////////////
  /// 传感器类型枚举
  /// ★ 2026-11-01：新增 AirSpeed（风杯）—— gz-sim 8 的 air_speed 传感器
  enum class SensorType { IMU, NavSat, Magnetometer, Camera, Lidar, AirSpeed };
  inline const char *sensorTypeName(SensorType _t)
  {
    switch (_t) {
      case SensorType::IMU:          return "IMU";
      case SensorType::NavSat:       return "NavSat";
      case SensorType::Magnetometer: return "Magnetometer";
      case SensorType::Camera:       return "Camera";
      case SensorType::Lidar:        return "Lidar";
      case SensorType::AirSpeed:     return "AirSpeed";
    }
    return "Unknown";
  }
  inline SensorType sensorTypeFromName(const std::string &_s)
  {
    if (_s == "IMU")          return SensorType::IMU;
    if (_s == "NavSat")       return SensorType::NavSat;
    if (_s == "Magnetometer") return SensorType::Magnetometer;
    if (_s == "Camera")       return SensorType::Camera;
    if (_s == "Lidar")        return SensorType::Lidar;
    if (_s == "AirSpeed")     return SensorType::AirSpeed;
    return SensorType::IMU; // fallback
  }

  ///////////////////////////////////////////////////////////////////////////////
  /// ★ 2026-09-26「Camera 规格用户自选」（张老师 2026-09-25 拍板"以后可加"）
  ///
  /// 背景：Camera 是唯一"逐帧渲染"的传感器，成本 ∝ 像素数 × 帧率，
  ///   是"多模型就卡"的唯一主因（见 doc/audit/model_loading_performance_2026-09-25.md）。
  ///   默认档已从 640×480@30 降到 320×240@10（成本约 1/12），
  ///   本功能让用户按**实例**覆盖规格。
  ///
  /// ★★ **不做任何"为了性能而改用户设定"的取舍**（2026-09-26 张老师纠正，已采纳）。
  ///
  /// 理由：这是**仿真**软件 —— Camera 是**纯传感器**，`update_rate` 与分辨率
  ///   **不参与物理计算**，只影响"墙钟上多久出结果"。
  ///   **RTF 低只是"慢"，不是"错"**（仿真按固定步长推进，结果不变），
  ///   而且可以靠更强的机器改善。
  ///   ⇒ 原先的"成本上限 + 降级（保帧率降分辨率）"是**拿用户的设定换 RTF**，
  ///     而 RTF 并不是需要保护的指标；更糟的是它**悄悄改了用户的设定**。
  ///   ⇒ 现在：**按用户设定原样执行**，代价只在 GUI 里**提示**、不干预。
  ///
  /// ⚠ 与 250 Hz 步长的关系（2026-09-26 实测）：`update_rate` 是**仿真时间**频率，
  ///   会被量化到步长整数倍；10 / 25 / 50 Hz 在 4 ms 步长下**整除**（25 / 10 / 5 步），
  ///   而 30 Hz 不整除（8.33 步）⇒ 实测抖动 std 28.1 ms vs 7.6 ms。选档时优先整除值。
  ///////////////////////////////////////////////////////////////////////////////
  constexpr int    kCameraDefaultWidth  = 320;   ///< 默认图像宽（px）
  constexpr int    kCameraDefaultHeight = 240;   ///< 默认图像高（px）
  constexpr double kCameraDefaultRate   = 10.0;  ///< 默认帧率（Hz）

  /// ⚠ 下面这些是**物理合法性区间**（只为防手滑输入 0 / 负数 / 荒谬值导致崩溃），
  ///   **不是性能取舍** —— 见本段开头的说明。取值只夹到区间，**不改用户的比例/意图**。
  constexpr int    kCameraMinWidth  = 16;
  constexpr int    kCameraMaxWidth  = 7680;    ///< 8K 宽
  constexpr int    kCameraMinHeight = 16;
  constexpr int    kCameraMaxHeight = 4320;    ///< 8K 高
  constexpr double kCameraMinRate   = 0.1;
  constexpr double kCameraMaxRate   = 240.0;

  /// **GUI 下拉预设**用的分辨率档（**仅作便捷预设，不再用于吸附**）。
  constexpr int kCameraResolutionCount = 6;
  constexpr int kCameraResolutions[kCameraResolutionCount][2] = {
      {320, 240}, {480, 360}, {640, 480}, {960, 540}, {1280, 720}, {1920, 1080}};

  /// **GUI 下拉预设**用的帧率档。
  /// ⚠ **建议**（不强制）取 250 Hz 步长的整除值（5/10/25/50 Hz = 50/25/10/5 步）——
  ///   非整除值（30/60 Hz）实测帧间隔抖动更大（std 28.1 ms vs 7.6 ms）。
  constexpr int kCameraRateCount = 6;
  constexpr double kCameraRates[kCameraRateCount] = {5.0, 10.0, 25.0, 30.0, 50.0, 60.0};

  ///////////////////////////////////////////////////////////////////////////////
  /// ★★ 2026-09-28 碰撞体积的**计算方式**（张老师要求：三选一）
  ///
  /// 背景（见 doc/plans/model_loading_perf_fix_plan.md §15）：
  ///   主要加载路径的 `<collision>` 都是**全细节网格**，而实测"2 个实例"就把实时率
  ///   从 1.15 压到 **0.26**（日志刷 45 万行 `Trimesh-trimesh` 警告），
  ///   且**与模型间距无关**、**与是否漂浮无关** ⇒ 碰撞检测本身极贵。
  ///   `box` 或无 collision 则 ≈ 1.0 ⇒ **换简化几何是有效手段**。
  enum class CollisionMode : int
  {
    Mesh = 0,        ///< **结构网格**：全细节（最精确、最贵；默认，保持现状）
    ConvexHull = 1,  ///< **凸包**：qhull 算的 3D 凸包（简化，三角面数少得多）
    None = 2         ///< **无碰撞**：最便宜
  };

  inline const char *collisionModeName(CollisionMode _m)
  {
    switch (_m)
    {
      case CollisionMode::Mesh:       return "Mesh";
      case CollisionMode::ConvexHull: return "ConvexHull";
      case CollisionMode::None:       return "None";
    }
    return "Mesh";
  }

  inline CollisionMode collisionModeFromName(const std::string &_s)
  {
    if (_s == "ConvexHull" || _s == "convex" || _s == "hull") return CollisionMode::ConvexHull;
    if (_s == "None" || _s == "none" || _s == "no")           return CollisionMode::None;
    return CollisionMode::Mesh;
  }

  /// Camera 实际生效规格
  struct CameraSpec
  {
    int width  = kCameraDefaultWidth;
    int height = kCameraDefaultHeight;
    double rate = kCameraDefaultRate;
  };

  /// 把用户给的 Camera 规格夹到**物理合法**的范围（**只做合法性校验**）。
  /// 0 / 负值 = "未指定" ⇒ 用默认档。
  /// **不做任何性能取舍**（不吸附档位、不因"成本"降级）—— 见本段开头说明。
  /// @param _outClamped 非空时写回"是否被夹紧过"（GUI 据此提示；正常情况下恒 false）
  CameraSpec ClampCameraSpec(int _w, int _h, double _rate,
                             bool *_outClamped = nullptr);

  ///////////////////////////////////////////////////////////////////////////////
  /// ★ 2026-12-12 SL-11 Phase 3：Lidar 规格用户自选（仅 GUI / ksm；控制面不改规格）
  ///
  /// 3D 策略：**无条件 3D** —— 所有 Lidar 默认按多线 3D 生成；
  ///   `channels == 1` 时不写 `<vertical>`，退回单线 2D（唯一的 2D 模式）。
  /// 规格逐实例保存在 SensorInstance / ksm 中；0 = 未指定 ⇒ 用默认档。
  /// 夹紧同样只做**物理合法性**校验，不按成本降级；成本只在 GUI 提示。
  ///////////////////////////////////////////////////////////////////////////////
  constexpr int    kLidarDefaultChannels    = 16;
  constexpr int    kLidarDefaultSamples     = 360;
  constexpr double kLidarDefaultVfovHalfDeg = 15.0;
  constexpr double kLidarDefaultRate        = 10.0;
  constexpr double kLidarDefaultRangeMin    = 0.1;
  constexpr double kLidarDefaultRangeMax    = 50.0;

  constexpr int    kLidarMinChannels        = 1;
  constexpr int    kLidarMaxChannels        = 64;
  constexpr int    kLidarMinSamples         = 60;
  constexpr int    kLidarMaxSamples         = 1440;
  constexpr double kLidarMinVfovHalfDeg     = 0.5;
  constexpr double kLidarMaxVfovHalfDeg     = 60.0;
  constexpr double kLidarMinRate            = 1.0;
  constexpr double kLidarMaxRate            = 30.0;
  constexpr double kLidarMinRangeMin        = 0.05;
  constexpr double kLidarMaxRangeMin        = 10.0;
  constexpr double kLidarMinRangeMax        = 1.0;
  constexpr double kLidarMaxRangeMax        = 200.0;

  /// Lidar 实际生效规格
  struct LidarSpec
  {
    int channels = kLidarDefaultChannels;
    int samples = kLidarDefaultSamples;
    double vfovHalfDeg = kLidarDefaultVfovHalfDeg;
    double rate = kLidarDefaultRate;
    double rangeMin = kLidarDefaultRangeMin;
    double rangeMax = kLidarDefaultRangeMax;
  };

  /// 把用户给的 Lidar 规格夹到**物理合法**范围（只做合法性校验）。
  /// 0 / 负值 = "未指定" ⇒ 用默认档；`channels == 1` 保留单线，不抬到默认 16。
  /// @param _outClamped 非空时写回"是否被夹紧过"（GUI 据此提示）
  LidarSpec ClampLidarSpec(int _channels, int _samples, double _vfovHalfDeg,
                           double _rate, double _rangeMin, double _rangeMax,
                           bool *_outClamped = nullptr);

  /// 单个传感器实例配置
  struct SensorInstance
  {
    SensorType type = SensorType::Camera;
    std::string name;
    double pose[6] = {0, 0, 0, 0, 0, 0};  // x y z roll pitch yaw

    /// ★ 2026-09-26「用户自选」：Camera 规格（仅 SensorType::Camera 有效）。
    /// **0 = 未指定 ⇒ 用默认档**（kCameraDefault*），保持老数据/老 ksm 行为不变。
    /// 实际生效值一律经 ClampCameraSpec() 夹紧。
    int    camWidth  = 0;
    int    camHeight = 0;
    double camRate   = 0.0;

    /// ★ 2026-12-12 SL-11 Phase 3：Lidar 规格（仅 SensorType::Lidar 有效）。
    /// **0 = 未指定 ⇒ 用默认档**（kLidarDefault*）；channels=1 = 单线 2D。
    /// 实际生效值一律经 ClampLidarSpec() 夹紧。
    int    lidarChannels    = 0;
    int    lidarSamples     = 0;
    double lidarVfovHalfDeg = 0.0;
    double lidarRate        = 0.0;
    double lidarRangeMin    = 0.0;
    double lidarRangeMax    = 0.0;
  };

  /// 传感器配置（GUI → ModelManager）
  struct SensorConfig
  {
    std::string linkName = "base_link";
    std::vector<SensorInstance> instances;

    /// ★ 2026-11-01 pose 语义开关（写进 ksm 的 `pose_semantics=mount`）：
    ///   true  = instance.pose 是**安装点**，sensor 的实际 pose = 安装点 × 模型内偏移
    ///   false = 旧语义，instance.pose 就是量测点（老 ksm 无标记 ⇒ false，行为不变）
    bool mountSemantics = false;

    bool empty() const { return instances.empty(); }
    bool has(SensorType _t) const {
      for (auto &i : instances) if (i.type == _t) return true;
      return false;
    }
    int count(SensorType _t) const {
      int n = 0;
      for (auto &i : instances) if (i.type == _t) n++;
      return n;
    }
  };

  ///////////////////////////////////////////////////////////////////////////////
  /// ★ 2026-10-30 设备外观装饰（纯视觉，无传感器数据，无物理量）
  ///
  /// 用途：电池、电机这类"只该看得见、不该产生数据"的器件。与 SensorType 分开，
  ///   因为给它们套传感器语义会凭空多出 topic 与噪声数据，教学上反而误导。
  /// 推进器**不在此列** —— 它有自己的 ThrusterConfig（含 pose 与推力），
  ///   外观直接用那份 pose，不重复录一遍。
  ///
  /// 模型文件：<keship_ws>/models_all/device_model/<类型>.glb（缺文件则不显示，只告警一次）
  /// 约定：1 BU = 1 m、原点在安装面中心、导出 Y-UP（平台内部转 Z-UP）。
  enum class DeviceType { Battery, Motor, Controller };

  inline const char *deviceTypeName(DeviceType _t)
  {
    switch (_t)
    {
      case DeviceType::Battery:    return "Battery";
      case DeviceType::Motor:      return "Motor";
      case DeviceType::Controller: return "Controller";
    }
    return "Unknown";
  }

  /// @brief 由名字反查类型；未知名字返回 false（ksm 前向兼容：新类型由老版本忽略）
  inline bool deviceTypeFromName(const std::string &_s, DeviceType &_out)
  {
    if (_s == "Battery")    { _out = DeviceType::Battery;    return true; }
    if (_s == "Motor")      { _out = DeviceType::Motor;      return true; }
    if (_s == "Controller") { _out = DeviceType::Controller; return true; }
    return false;
  }

  struct DeviceItem
  {
    DeviceType type = DeviceType::Battery;
    std::string name;
    double pose[6] = {0, 0, 0, 0, 0, 0};   // x y z roll pitch yaw（相对 link）
  };

  struct DeviceDecorConfig
  {
    std::string linkName = "base_link";
    std::vector<DeviceItem> items;

    bool empty() const { return items.empty(); }
  };

  /////////////////////////////////////////////////
  enum class TestShapeType : int
  {
    Cube = 0,
    Sphere = 1,
    Cylinder = 2,
    Cone = 3,
  };

  /////////////////////////////////////////////////
  struct MeshData
  {
    std::vector<aiVector3D> vertices;              // 顶点坐标数组 [x,y,z,x,y,z,...]
    std::vector<unsigned int> indices;             // 三角形索引数组 [i0,i1,i2, i0,i1,i2,...]
    std::vector<float> normals;                    // 法线数组（可选）
    std::vector<float> texCoords;                  // 纹理坐标数组（可选）
    std::vector<keship::Tetrahedron> tetrahedrons; // 四面体列表
  };

  /////////////////////////////////////////////////
  /// 惯性参数（质量 + 惯性张量 + 重心偏移）
  struct InertiaParams
  {
    double mass = 0;
    double ixx = 0, ixy = 0, ixz = 0;
    double iyy = 0, iyz = 0;
    double izz = 0;
    double cogX = 0, cogY = 0, cogZ = 0;
  };

  /////////////////////////////////////////////////
  /// 数学船型的插件可选参数（2026-09-19 新增，供无头指令入口 keship_ctl 表达实验模型）
  ///
  /// **默认全部关闭 → SpawnMathHull 产出的 SDF 与改动前逐字节一致**，GUI 路径零变化。
  /// 为什么需要：原实现硬编码 `<enable_hydro>false</enable_hydro>`，生成的是
  /// **零阻尼**船体 —— 网格船体没有 pose_based 阻尼（该分支需 hasCylinderGeometry_），
  /// 会长时间垂荡；这正是 doc/plans/ui_improvement_plan.md §7.5 里 ① 的同一类缺陷。
  struct MathHullPluginOpts
  {
    bool enableHydro = false;        ///< <enable_hydro>；开启后才接受 <linear_damping>
    bool publishSubVolume = false;   ///< <publish_subvolume>；发布 /keship/sp01/subvol/<名>
    double damping[3] = {0, 0, 0};   ///< <linear_damping> 的 Zw / Kp / Mq（全 0 = 不写该段）
    bool hasDamping() const
    { return damping[0] > 0.0 || damping[1] > 0.0 || damping[2] > 0.0; }
    /// ★ 2026-10-25：完整水动力配置（线性 8 项 + 可选二次项 + 附加质量）。
    ///   非空时 SDF 走与圆柱体/网格模型**同一套**标签
    ///   （`<damping>` / `<linear_damping>` / `<fluid_added_mass>`）；
    ///   为空时退回上面的 3 项 `<linear_damping>`（`keship_ctl --damping` 行为不变）。
    const HydroConfig *hydro = nullptr;
  };

  /////////////////////////////////////////////////
  class ModelManager
  {
  public:
    /// \brief 构造函数
    ModelManager();
    /// \brief 构造函数
    ModelManager(const std::string &_worldName);

    /// \brief 析构函数
    ~ModelManager();

    /**
     * @brief 在Gazebo中从文件生成模型
     *
     * @param _worldName 世界名称
     * @param _instanceName 实例名称
     * @param _filePath 模型文件路径
     * @param _pose 模型位置和旋转 (x y z roll pitch yaw)
     * @return true 成功
     * @return false 失败
     */
    bool SpawnModelInGazeboFromFile(
        // const std::string &_worldName,
        const std::string &_instanceName,
        const std::string &_filePath,
        double _pos[6],
        bool _isStatic,
        bool _isAddBuoyancy);

    bool SpawnModelInGazeboFromShape(
        // const std::string &_worldName,
        const std::string &_instanceName,
        const TestShapeType &_shapeType,
        const std::vector<double>& _shapeParams,
        double _pos[6],
        bool _isStatic,
        bool _isAddBuoyancy);

    /// @brief 生成圆柱体浮力测试模型
    /// @param _skipSpawn true 时仅缓存 SDF+配置不 spawn（等后续 SpawnModelWithBuoyancy 调用）
    bool SpawnCylinderInGazebo(
        const std::string &_instanceName,
        double _diameter,
        double _length,
        double _density,
        double _pos[6],
        bool _skipSpawn = false);

    /// @brief 生成数学船型模型（Phase B）
    /// @param _instanceName 实例名称
    /// @param _spec 船型规格
    /// @param _pos 初始位姿
    /// @param _opts 插件可选参数。**默认全部关闭 = 与既有行为逐字节一致**
    ///              （原实现硬编码 `<enable_hydro>false</enable_hydro>`，
    ///               无阻尼、无浸水体积发布 —— 网格船体在零阻尼下会长时间垂荡，
    ///               见 doc/plans/ui_improvement_plan.md §7.5）
    bool SpawnMathHull(const std::string &_instanceName,
                       const ShipHullSpec &_spec,
                       double _pos[6],
                       const MathHullPluginOpts &_opts = MathHullPluginOpts{});

    /// \brief 按船型与尺寸估算默认水动力系数（2026-10-25，GUI 与无头共用）
    /// \param _full false=轻量（线性 8 项）；true=完整（+Morison 二次项 + 势流附加质量）
    /// 口径：c = 2ζ√(k·I)，ζ 垂荡 0.15 / 转动 0.10 —— 与 DisplacementVerifyDialog 一致
    static HydroConfig EstimateMathHullHydro(const ShipHullSpec &_spec, bool _full);

    /// 数学船型 SDF 组装（纯函数，不写文件/不触 gz；供离线单测，2026-10-25）
    static std::string MakeMathHullSDF(const std::string &_instanceName,
                                       const ShipHullSpec &_spec,
                                       const MathHullPluginOpts &_opts,
                                       const std::string &_visPath,
                                       const std::string &_buoyPath);

    /// @brief 从有效文件类型生成SDF字符串
    /// @param _instanceName 实例名称
    /// @param _filePath 文件路径
    /// @param isStatic 是否静态模型
    /// @param isBuoyancy 是否添加浮力项
    /// @return SDF字符串
    std::string MakeSDFStringFromValidFileType(const std::string &_instanceName, const std::string &_filePath, bool isStatic, bool isBuoyancy,
        bool _addInertia = false, const InertiaParams &_inertia = InertiaParams{});
    std::string MakeSDFStringFromSTL(const std::string &_instanceName, const std::string &_stlFilePath);
    

    std::string MakeSDFString_TestShape(const TestShapeType &_shapeType, const std::vector<double>& _shapeParams);

    /// @brief 从DAE文件加载网格数据
    /// @param _daePath DAE文件路径
    /// @param _linkName 链接名称
    /// @return 是否成功加载
    bool LoadMeshDataFromDae(const std::string &_daePath, MeshData &_meshData);

    /// @brief 从网格数据生成四面体
    /// @param _meshData 网格数据
    /// @return 是否成功生成四面体
    bool GenerateTetrahedronsFromMesh(MeshData &_meshData);

    /**
     * @brief 在Gazebo中从SDF字符串生成模型
     *
     * @param _worldName 世界名称
     * @param _instanceName 实例名称
     * @param _sdfContent SDF内容字符串
     * @return true 成功
     * @return false 失败
     */
    bool SpawnModelInGazeboFromSDFString(
        // const std::string &_worldName,
        const std::string &_instanceName,
        const std::string &_sdfContent = "");

    /**
     * @brief 删除Gazebo中的模型
     *
     * @param _worldName 世界名称
     * @param _modelName 模型名称
     * @return true 成功
     * @return false 失败
     */
    /// ★ 2026-09-28 碰撞体积计算方式（缺省 Mesh = 保持既有行为）
    /// 设置后**下次 spawn/rebuild 生效**；要"立即生效"请随后调 rebuild 系列。
    void SetCollisionMode(const std::string &_instanceName, CollisionMode _mode)
    { collisionModeCache_[_instanceName] = _mode; }
    CollisionMode GetCollisionMode(const std::string &_instanceName) const
    {
      auto it = collisionModeCache_.find(_instanceName);
      return (it == collisionModeCache_.end()) ? CollisionMode::Mesh : it->second;
    }
    /// 把 SDF 里第一个 `<collision>` 段按模式重写（Mesh ⇒ **原样返回**，零成本）
    /// @return 改写后的 SDF；`_outOk=false` 表示凸包生成失败（已回退为原样）
    std::string ApplyCollisionModeToSdf(const std::string &_sdf,
                                        CollisionMode _mode,
                                        bool *_outOk = nullptr) const;

    bool DeleteModelInGazeboByName(const std::string &_instanceName,
        bool _preserveSource = false);
    bool DeleteModelInGazeboByIndex(int _index);
    std::pair<std::string, uint32_t> GetModelNameAndIDByIndex(int _index);
    bool GetModelPoseByIndex(int _index, gz::msgs::Pose &_pose);
    bool GetModelPoseByName(const std::string &_instanceName, gz::msgs::Pose &_pose);
    bool GetModelPoseByIDFromGazebo(uint32_t _id, double _pose[6]);
    bool GetModelIDByInstanceNameFromGazebo(const std::string &_instanceName, uint32_t &_id);

    bool DeleteAllModelsInGazebo();

    bool SetModelPoseByIDInGazebo(uint32_t _id, double _pose[6]);

    /// @brief 重建模型并应用浮力体配置（保存pose → 删除 → 生成新SDF → spawn → 恢复pose）
    /// 用给定 SDF 原文重放模型（自包含插件模型的编辑重建用，2026-10-25）
    bool RespawnSdf(const std::string &_name, const std::string &_sdf,
                    const double _pose[6], const SensorConfig &_sc);

    bool RebuildModelWithBuoyancy(const std::string &_instanceName,
                                  const BuoyancyConfig &_config);

    /// @brief 重建模型并应用推进器配置（保留已有浮力体）
    bool RebuildModelWithThrust(const std::string &_instanceName,
                                const ThrusterConfig &_config);

    /// @brief 生成合并的浮力-水动力插件 SDF（BuoyancyConfig + 可选 HydroConfig）
    /// 重建用 SDF 组装（纯函数，不触网络/文件；供离线单测，2026-10-25）
    static std::string ComposeRebuiltSDF(
        const std::string &_baseSdf, const std::string &_instanceName,
        const std::string &_worldName,
        bool _hasSensor, const SensorConfig &_sensor,
        bool _hasThrust, const ThrusterConfig &_thrust,
        bool _hasHydro, const HydroConfig &_hydro,
        bool _haveBuoy, const BuoyancyConfig &_buoy,
        const DeviceDecorConfig &_decor = DeviceDecorConfig());

    static std::string MakeBuoyancyPluginSDF(const BuoyancyConfig &_config,
        const HydroConfig *_hydro = nullptr);

    /// @brief 生成推进器插件 SDF 字符串
    static std::string MakeThrustPluginSDF(const ThrusterConfig &_config);

    /// @brief 生成传感器 SDF 字符串（放在 <link> 内部）
    static std::string MakeSensorSDF(const SensorConfig &_config,
                                      const std::string &_modelName,
                                      const std::string &_worldName = "keship_world");

    /// @brief **结构模型**（传感器 + 设备装饰）在 3D 场景中的显示开关，默认开。
    ///        ★ 推进器外观**不受此开关控制**（常显）：推进器代表动力源，
    ///        藏掉会出现「没装推进器却有推力」的错觉，而且它的模型本身就是推力方向指示。
    ///        改后需对已带传感器/装饰的模型重建才生效（GUI「视图」菜单调用）。
    /// @brief 风杯所需的**模型级**系统插件（无 AirSpeed 时返回空串）
    ///   实测 2026-11-01：gz-sim 的 air-speed 系统插件挂模型级即可，无需改世界文件。
    static std::string MakeSensorSystemsSDF(const SensorConfig &_cfg);

    static void SetStructVisualEnabled(bool _on) { sStructVisualEnabled_ = _on; }
    static bool StructVisualEnabled() { return sStructVisualEnabled_; }

    /// @brief 设备外观装饰（电池/电机）配置的缓存与取用
    bool GetCachedDeviceDecor(const std::string &_name, DeviceDecorConfig &_out) const;
    void CacheDeviceDecor(const std::string &_name, const DeviceDecorConfig &_cfg)
    { deviceDecorCache_[_name] = _cfg; }

    /// @brief 重建模型并应用流体动力配置（保留已有浮力体/推进器）
    bool RebuildModelWithHydro(const std::string &_instanceName,
                               const HydroConfig &_config);

    /// @brief 获取/缓存流体动力配置
    bool GetCachedHydroConfig(const std::string &_name, HydroConfig &_out) const;
    void CacheHydroConfig(const std::string &_name, const HydroConfig &_cfg)
    { hydroConfigCache_[_name] = _cfg; }

    /// @brief 重建模型并应用传感器配置（保留已有浮力体/推进器/流体动力）
    bool RebuildModelWithSensors(const std::string &_instanceName,
                                  const SensorConfig &_config);

    /// @brief 获取/缓存传感器配置
    bool GetCachedSensorConfig(const std::string &_name, SensorConfig &_out) const;
    void CacheSensorConfig(const std::string &_name, const SensorConfig &_cfg)
    { sensorConfigCache_[_name] = _cfg; }

    /// @brief 保存模型为 .ksm 文件
    /// @param _sdfName 保存到 BASE_SDF 段的模型原名（空 = 原样使用缓存 SDF 内名称）
    bool SaveModelToKSM(const std::string &_name, const std::string &_filepath,
                        const std::string &_sdfName = "");

/// @brief 来源世界文件信息（0.0.4：保存时按子 World 链还原用）
    struct WorldModelSource
    {
      std::string kswPath;          /// 来源 KSW 绝对路径（空 = 独立新增）
      std::vector<std::string> ns;  /// 载入时的命名空间标签（如 前海，仅影响实例名）
      std::vector<std::string> path;/// 子 World 命名链（如 前海东部/内湾，空 = 顶层）
      std::string baseName;         /// JSON 原键名（叶子标签，如 KeShip03）
    };

    /// @brief 水区来源（0.0.4：保存时还原子 World 嵌套位置）
    struct WaterWorldSource
    {
      std::vector<std::string> path;    /// 子 World 命名链（空 = 顶层 waters）
      std::string baseName;             /// JSON 原键名
    };

    /// @brief 0.0.4 世界清单模型叶子条目（载入时展平结果）
    struct WorldManifestItem
    {
      std::string baseName;                     /// JSON 原键名（叶子标签）
      std::vector<std::string> path;            /// 子 World 命名链（空 = 顶层）
      std::string ksmPath;                      /// 展开后的绝对路径
      std::array<double, 6> pose{};             /// x y z r p y
      bool isStatic = false;
    };

    /// @brief 0.0.4 世界清单水域叶子条目（载入时展平结果）
    struct WorldWaterItem
    {
      std::vector<std::string> path;            /// 子 World 命名链（空 = 顶层）
      std::string baseName;                     /// JSON 原键名
      WaterArea area;                           /// 完整水域（attributes + fluids 已归并）
    };

    /// @brief 保存世界清单（0.0.4 四段结构 → JSON，单文件夹产物）
    /// @param _dirpath 目标世界文件夹（已创建）
    /// @param _worldName 世界名（= attributes.name 与目录名）
    /// @param _selectedModels 勾选的实例名列表（空 = 全部场景模型；
    ///        但 _rootChain 非空时空 = 仅导出水域，不导出模型）
    /// @param _waterAreasJSON 水区 JSON（空 = 不保存水域）
    /// @param _failCount 输出保存失败模型计数
    /// @param _rootChain 子 World 链（空 = 保存整个世界）；非空 = 仅导出该链内
    ///        实体并剥离链前缀（子 ksw 独立导出用）
    bool SaveWorldManifest(const std::string &_dirpath,
        const std::string &_worldName,
        const std::vector<std::string> &_selectedModels = {},
        const std::string &_waterAreasJSON = "",
        int *_failCount = nullptr,
        const std::string &_rootChain = "");

    /// @brief 加载世界清单（0.0.4 递归解析，返回展平条目）
    /// @param _filepath .ksw 文件绝对路径
    /// @param _out 输出展平的模型条目（path=子链，baseName=JSON 原键名）
    /// @param _waters 输出展平的水域条目
    /// @param _worldName 输出世界名（attributes.name）
    /// @param _worldPose 输出世界整体位姿（attributes.pose，可为 nullptr）
    /// @return 版本非 0.0.4 或解析失败返回 false
    bool LoadWorldManifest(const std::string &_filepath,
        std::vector<WorldManifestItem> &_out,
        std::vector<WorldWaterItem> &_waters,
        std::string *_worldName = nullptr,
        std::array<double, 6> *_worldPose = nullptr);

    /// @brief 模型来源元数据：登记 / 查询 / 清理
    void SetModelSource(const std::string &_instanceName,
        const WorldModelSource &_src);
    bool GetModelSource(const std::string &_instanceName,
        WorldModelSource &_out) const;
    void ClearModelSources();
    const std::map<std::string, WorldModelSource> &GetModelSources() const
    { return modelSource_; }

    /// @brief 水域来源元数据：登记 / 查询 / 清理
    void SetWaterSource(const std::string &_instanceName,
        const WaterWorldSource &_src);
    bool GetWaterSource(const std::string &_instanceName,
        WaterWorldSource &_out) const;
    void ClearWaterSources();
    /// @brief 按实例名移除单个水域来源元数据
    void RemoveWaterSource(const std::string &_instanceName);
    const std::map<std::string, WaterWorldSource> &GetWaterSources() const
    { return waterSource_; }

    /// @brief 解析 .ksm 文件，返回五段配置（+ 可选的碰撞体积计算方式）
    ///
    /// ★ 2026-09-28（D2）：`_outCollisionMode` 非空时回填 `===COLLISION===` 段的值；
    ///   **文件缺该段则不改动**（由调用方保持初值）⇒ 老 ksm 零影响（向后兼容）。
    /// ★ 2026-10-30：`_deviceCfg` 回填 `===DEVICES===` 段（设备外观装饰，电池/电机）；
    ///   文件缺该段 ⇒ items 为空（与 COLLISION 同策，老 ksm 零影响）。
    static bool ParseKSMFile(const std::string &_filepath,
                             std::string &_baseSDF,
                             BuoyancyConfig &_buoyCfg,
                             ThrusterConfig &_thrustCfg,
                             HydroConfig &_hydroCfg,
                             SensorConfig &_sensorCfg,
                             DeviceDecorConfig &_deviceCfg,
                             CollisionMode *_outCollisionMode = nullptr);

    /// @brief **从 .ksm 文件加载模型**（解析 → 缓存 → 分派 spawn → 登记来源）
    ///
    /// ★ 2026-09-24 新增：把原先散在 `MenuPluginKeship::OnBtn_LoadModel` 里的
    ///   KSM 加载流程**下沉**到此处，使 GUI 与无头入口 `keship_ctl model load-ksm`
    ///   **共用同一份实现** —— 这样「无头验证」验的就是 GUI 真正走的那条路。
    ///
    /// 流程（与 GUI 原实现逐条等价）：
    ///   1. `ParseKSMFile` 解析五段；
    ///   2. 把 base SDF 里第一个 `<model name="...">` 换成 `_instanceName`
    ///      （缓存 SDF 的模型名必须等于实例名：后续 spawn 依赖名字一致以取回 entity ID）；
    ///   3. 缓存 base SDF + 浮力/推力配置；HYDRO 段有 `link_name` 才缓存水动力
    ///      （即使系数全零也表示用户启用了 Fossen）；传感器非空才缓存；
    ///   4. **按段分派**（与 KSW 加载同一规则）：
    ///        THRUST 非空 → `SpawnModelWithThrust`；
    ///        否则 BUOYANCY 非空 → `SpawnModelWithBuoyancy`；
    ///        否则 → `SpawnModelInGazeboFromSDFString`；
    ///   5. 登记来源元数据（保存 ksw 时还原原名用）。
    ///
    /// @param _instanceName 实例名（同时写入缓存 SDF 的模型名）
    /// @param _ksmPath .ksm 文件路径
    /// @param _pos 位姿 [x,y,z,roll,pitch,yaw]，nullptr → 由各 spawn 用默认
    /// @param _sourceBaseName 来源原名（空 → 用 _instanceName）
    /// @return true = 解析成功且 spawn 后取到 entity ID
    /// @param _overrideCollision ★ 2026-09-28（D2）：非空 ⇒ **以调用方显式指定的碰撞方式为准**
    ///        （用户刚选的就该赢）；为空 ⇒ 用 ksm 里持久化的（缺段 ⇒ Mesh）。
    bool LoadModelFromKsmFile(const std::string &_instanceName,
                              const std::string &_ksmPath,
                              const double _pos[6] = nullptr,
                              const std::string &_sourceBaseName = "",
                              const CollisionMode *_overrideCollision = nullptr);

    /// @brief 将 SDF 字符串中所有文件 mesh <uri> 替换为规范化缓存 OBJ 路径
    ///
    /// 统一加载层坐标系：任意格式（DAE/OBJ/STL/glTF）模型经
    /// NormalizeMeshToSDFCache 规范化为 Z-UP 标准 OBJ，使视觉/碰撞/预览
    /// 与物理配置（CoG/浮力体/传感器）一致。非 file:// 与白名单外 uri 原样保留。
    /// @param _sdf 含 <mesh><uri>file://... 的 SDF 字符串
    /// @param _sdfBaseDir SDF 文件所在目录，用于解析相对路径（可为空）
    /// @return 替换后的 SDF
    std::string NormalizeMeshUrisInSDF(const std::string &_sdf,
                                       const std::string &_sdfBaseDir = "");

    /// @brief 从 SDF 字符串中解析惯性参数（独立于缓存）
    static bool ParseInertiaFromSDF(const std::string &_sdf, InertiaParams &_out);

    /// @brief 把 6x6 附加质量注入 SDF 的 `<fluid_added_mass>`（交由 DART 隐式积分）。
    ///
    /// ⚠ **2026-09-24 审核更正**（原文写「[Deprecated] 不再使用。M_A 现在完全在插件中
    ///    显式计算」—— 与事实不符；且正是这句错误陈述，让 `SpawnModelWithThrust` 里
    ///    写出了"顺理成章"的 `[removed]` 改动）：
    ///    · 插件侧**不自算** M_A —— `src_cpp/physics/KSPlugin_HydroBuoyancy.cc:450`
    ///      的注释自证「M_A 通过 `<fluid_added_mass>` 注入 DART 隐式处理」，
    ///      且该文件对 `addedMass` 的**唯一引用就是那行注释**；
    ///    · 本函数**仍在被使用**，但全库**只有 1 个调用点**：
    ///      `ModelManager.cc:2586`（在 `SpawnModelWithBuoyancy` 内）。
    ///    ⇒ `SpawnModelWithThrust` 与 4 个 Rebuild 路径上 **M_A 实际失效**。
    ///    详见 `doc/audit/model_loading_audit_2026-09-24.md` 的 P0-1（**待拍板**）。
    /// @param _sdf [in/out] 缓存的 base SDF
    /// @param _addedMass 6x6 row-major 附加质量（无量纲系数）
    /// @return true 注入成功
    static bool InjectFluidAddedMass(std::string &_sdf,
                                      const double _addedMass[36]);

    /// @brief **通过 `create/blocking` 服务生成实体（统一入口）**
    ///
    /// ★ 2026-09-24 新增：原先 **11 个 spawn/rebuild 各自**构造服务名、各自调
    /// `node->Request(...)`、各自检查结果 —— 且**检查口径不一致**
    /// （10 处只看 `executed`、1 处连 `result` 都看）⇒ 同名冲突等场景会"假成功"。
    /// 更糟的是：**逐处打补丁必然漏补**（本轮先补 8 处、漏 2 处，被机械核对抓出）。
    ///
    /// 收敛到本函数后：服务名、超时、结果检查、错误日志**只有一处实现**，
    /// **新增加载路径只需调它一次**（不必再记得"要不要查 result"）。
    ///
    /// @param _req 已填好的 EntityFactory（name / allow_renaming / sdf / 可选 pose）
    /// @return true = 服务成功发出**且** gz 返回成功
    /// @note 日志用 `_req.name()` 定位，故调用方无需传自己的名字。
    bool CreateEntityViaService(const gz::msgs::EntityFactory &_req);

    /// @brief 从 SDF 字符串中解析静态标记
    static bool ParseStaticFromSDF(const std::string &_sdf, bool &_out);

    /// @brief 获取模型缓存的浮力体配置（用于编辑器还原）
    bool GetCachedBuoyancyConfig(const std::string &_name,
                                  BuoyancyConfig &_out) const;

    /// @brief 获取模型缓存的推进器配置（用于编辑器还原）
    bool GetCachedThrusterConfig(const std::string &_name,
                                  ThrusterConfig &_out) const;

    /// 手动缓存 SDF / 浮力体配置（用于尚未 spawn 的模型）
    /// 入库前统一做 mesh uri 规范化，保证后续 Rebuild 使用标准坐标系
    void CacheModelSDF(const std::string &_name, const std::string &_sdf)
    { sdfCache_[_name] = NormalizeMeshUrisInSDF(_sdf); }
    std::string GetCachedModelSDF(const std::string &_name) const
    {
      auto it = sdfCache_.find(_name);
      return (it != sdfCache_.end()) ? it->second : "";
    }
    void CacheBuoyancyConfig(const std::string &_name, const BuoyancyConfig &_cfg)
    { buoyancyConfigCache_[_name] = _cfg; }
    void CacheThrusterConfig(const std::string &_name, const ThrusterConfig &_cfg)
    { thrusterConfigCache_[_name] = _cfg; }

    /// 首次生成模型并附加浮力体配置
    bool SpawnModelWithBuoyancy(const std::string &_instanceName,
                                const BuoyancyConfig &_config,
                                const double _pos[6] = nullptr);

    /// 首次生成模型并附加推进器配置（保留已有浮力体）
    bool SpawnModelWithThrust(const std::string &_instanceName,
                              const ThrusterConfig &_config,
                              const double _pos[6] = nullptr);

    /**
     * @brief 获取模型列表，返回值不能修改
     *
     * @param _worldName 世界名称
     * @return std::vector<std::string> 模型名称列表
     * const 表示 不能修改 modelList
     *
     */
    std::map<std::string, uint32_t> GetModelList() const;

    /// \brief 获取内部 transport 节点引用（供 marker 等复用）
    gz::transport::Node &GetNode() { return *node; }

    /// \brief 获取世界名称
    const std::string &GetWorldName() const { return worldName; }

    /// \brief 通知 ROS 2 侧模型创建/删除
    void NotifyModelSpawned(const std::string &_name, const SensorConfig &_sensorCfg);
    void NotifyModelDeleted(const std::string &_name);

    /// 从缓存的 base SDF 中解析惯性参数
    bool GetCachedModelInertia(const std::string &_name,
        InertiaParams &_out) const;

    /// 更新缓存 SDF 中的惯性参数
    bool UpdateCachedSDFInertia(const std::string &_name,
        const InertiaParams &_inertia);

    /// 用所有缓存配置重建模型（不改任何配置，仅重新 assemble+spawn）
    bool RebuildModelWithAllPlugins(const std::string &_instanceName);

    /// 模型几何体类型
    enum class ModelGeometryType { Box, Cylinder, Mesh };

    /// 从缓存的 base SDF 中解析模型 visual 几何体
    bool GetCachedModelGeometry(const std::string &_name,
        ModelGeometryType &_type, double &_dx, double &_dy, double &_dz,
        double &_radius, double &_length, std::string &_meshPath) const;

    /// @brief 获取模型静态标记（优先查缓存，未命中则从 SDF 解析）
    /// 切换 静止/动态（改缓存 SDF 后整段重放，保留全部插件；2026-10-25）
    bool SetModelStatic(const std::string &_name, bool _isStatic);

    bool GetCachedModelStatic(const std::string &_name, bool &_isStatic) const;

    /// spawn 后调用，计算并缓存模型的 2D 局部包围盒
    void CacheModelFootprint(const std::string &_name);

    /// 获取包围盒缓存（只读，供 MenuPluginKeship::GatherSceneFootprints 使用）
    const std::map<std::string, keship::ModelFootprint> &GetBBoxCache() const
    { return modelBBoxCache_; }

    /// 确保所有 mesh 模型的指定轮廓方案已计算（懒加载）
    void EnsureFootprintOutlines(keship::ModelRenderScheme _scheme);

  private:
    /// \brief 将 SDF 规范化（mesh uri → 缓存 OBJ）后写入 SDF 缓存
    void CacheNormalizedSDF(const std::string &_name, const std::string &_sdf)
    { sdfCache_[_name] = NormalizeMeshUrisInSDF(_sdf); }

    /// \brief 节点用于通信
    std::unique_ptr<gz::transport::Node> node;
    /// \brief 模型列表，map<实例名称, 模型索引>
    std::map<std::string, uint32_t> modelList;
    /// \brief 模型 SDF 缓存（不含浮力插件），用于重建时保留原始几何体
    std::map<std::string, std::string> sdfCache_;
    /// \brief 浮力体配置缓存，用于编辑器还原
    std::map<std::string, BuoyancyConfig> buoyancyConfigCache_;
    /// \brief 推进器配置缓存，用于编辑器还原
    std::map<std::string, ThrusterConfig> thrusterConfigCache_;
    /// \brief 流体动力配置缓存，用于编辑器还原
    std::map<std::string, HydroConfig> hydroConfigCache_;
    /// \brief 传感器配置缓存，用于编辑器还原
    std::map<std::string, SensorConfig> sensorConfigCache_;

    /// ★ 2026-10-30 结构模型（传感器 + 设备装饰）场景显示开关，进程级全局。
    static bool sStructVisualEnabled_;

    /// @brief 为单个传感器生成 <visual> 片段（结构模型）；关闭或无模型文件时返回空串
    /// @param _mountSemantics true = _inst.pose 是安装点，视觉 = 安装点 × <visual><pose>
    static std::string MakeSensorVisualSDF(const SensorInstance &_inst, bool _mountSemantics);

    /// @brief 按平台传感器类型查找标准载荷模型（<models_all>/payload_model/，整目录懒解析一次）
    /// @return 找不到返回 nullptr（该类型无模型 ⇒ 传感器照跑、不画外观）
    static const PayloadModelDef *FindPayloadDef(SensorType _type);

    /// @brief 为单个设备装饰项生成 <visual>（电池/电机）；缺模型文件时返回空串
    static std::string MakeDeviceItemVisualSDF(const DeviceItem &_item);

    /// @brief 为推进器配置生成 <visual> 片段（常显，不受结构模型开关控制）
    static std::string MakeThrusterVisualSDF(const ThrusterConfig &_config);

    /// @brief 把「设备装饰 + 推进器外观」两段视觉拼进 <link> 内。
    ///        ★ 每个注入传感器的位置都必须紧跟调用本函数，否则重建后外观会丢。
    /// @param _thrustOverride 非空时用它代替缓存里的推进器配置 —— 重建流程在 Respawn
    ///        成功前不会更新缓存，若不显式传入就会用**旧 pose** 画装配体。
    void AppendDeviceVisualSDF(std::ostringstream &_sdf, const std::string &_name,
                              const ThrusterConfig *_thrustOverride = nullptr) const;

    /// \brief 设备外观装饰配置缓存
    std::map<std::string, DeviceDecorConfig> deviceDecorCache_;
    /// \brief 静态模型标记缓存
    mutable std::map<std::string, bool> staticCache_;
    /// ★ 2026-09-28 碰撞体积计算方式缓存（缺省 = Mesh，保持既有行为）
    std::map<std::string, CollisionMode> collisionModeCache_;
    /// \brief 模型局部包围盒缓存（spawn 时填充，删除时清理）
    std::map<std::string, keship::ModelFootprint> modelBBoxCache_;
    /// \brief 模型来源元数据（0.0.4 世界实例化登记，保存子 World 嵌套使用）
    std::map<std::string, WorldModelSource> modelSource_;
    /// \brief 水域来源元数据（0.0.4 世界实例化登记，保存子 World 嵌套使用）
    std::map<std::string, WaterWorldSource> waterSource_;
    /// \brief 规范化缓存绝对路径 → 源 mesh uri（robot_model/... 相对形式），保存 ksm 时反查
    std::map<std::string, std::string> meshCacheToSrcUri_;
    /// \brief 世界名称
    std::string worldName;
  };



} // namespace keship

#endif // MODEL_MANAGER_HH_