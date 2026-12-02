# S2b-9 义务增量

|ID|目标操作/关系|准确前提及需求|状态|证据/变更原因|
|---|---|---|---|---|
|P9-01|真实非空/比较选root|原Entry、insertEnter，真实slot/Chain/mono|Discharged|size_nonzero/root_read/mono/unequal_keys及三条分派transition；无选路成功输入|
|P9-02|UInt64 size++|原capacity/count范围，不新增n上界|Discharged|capacity_bound/increment_nat；实际机器加法取模在导出界内化简|
|P9-03|i/size/j三个时点及六步|真实冻结step|Discharged|六transition/six_steps/local_timing/machine_parent_nat|
|P9-04|首次Joint/map/原序库存|同一Entry、实际终态，ghost路径只作证明见证|Discharged|firstJoint/initialized_joint/order/first_map_inventory/no_growth_owner；不是后态关系假设|
|P9-05|实际阶段frame/候选Initialization连接|完整memory恒等及原unused locals|Discharged|all_memory_frame/initialization_views；增长槽未要求初始化|
|P9-06|六步和首次Joint绑定|Entry+真实insertEnter|Discharged|six_steps_initialized，只有固定前缀，没有runner|
|P9-07|root全控制图/WF/可计算执行|需新Prop阶段见证/逐step证明与实际运行数据分离|Open|root-runner-draft仅待审，无实现|
|原B02/T01/T12/T13及native/其它helper/主除法/DDF|Entry真实调用侧来源、实际返回Q/R满足原规约|原前提和规约不变|Open|本轮纯模型初始化不关闭主目标|

API/构建/公理/旧指纹仅Checked事实。Discharged只覆盖上述局部Lean陈述，无新Assumed/未审axiom或无来源原输入限制。监管贡献为模拟反馈，不是真人审查。
