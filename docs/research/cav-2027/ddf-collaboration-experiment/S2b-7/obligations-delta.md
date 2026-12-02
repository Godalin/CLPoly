# S2b-7 义务增量

|ID|操作/关系|准确前提及需求|状态|证据与变更原因|
|---|---|---|---|---|
|P7-01|Progress正guard推进|UpPath完整前缀、hole>0；固定同一列表|Discharged|SparseHeapProgress；补全剩余首项及parent后继，不生成run|
|P7-02|固定地图推出[]边序|MapView+原Entry边序，所有origin<n|Discharged|selected_order；整个moved前缀分类，无当前order输入|
|P7-03|前态Joint→真实Round.Entry|实际i cell与正数guard，真实domain/容量/对象字段|Discharged|source_member/roundEntry；source为唯一完整H₀ bucket，访问成功由字段推出|
|P7-04|真实copy后的地图/库存/fresh|前态Joint，不输入后态关系|Discharged|copiedOwners/Map；domain精确等式、Perm与Nodup分开|
|P7-05|四步Joint/frame/机器local|前态Joint.test，实际i>0|Discharged|四个Joint构造+four_step_joint；实际step均next，非returned|
|P7-06|copy/setI/setJ各PC选中边序和库存唯一|同上，每PC实际map|Discharged|actual_orders/inventories/progress_timing|
|P7-07|零source之后guard出口|上述单轮且source UInt64=0|Discharged|zero_source_exit；只跳rootStore，未填root|
|P7-08|root初始化、fill/new链、完整返回/循环|真实源分派/增长与最后写next/全控制图|Open|未批准，未形式化；候选Joint.pending不等于new Chain完成|
|原B02/T01/T12/T13与主DDF|源模型语义/ABI/分配/其它helper/五参/标量/Q/R等|原规约和原前提不变|Open|局部纯模型结论不关闭原目标|

构建/公理/旧清单检查为Checked事实。以上Discharged仅指所列纯Lean模型陈述；没有新增Assumed或未审axiom，Entry的调用侧来源仍待证明。
