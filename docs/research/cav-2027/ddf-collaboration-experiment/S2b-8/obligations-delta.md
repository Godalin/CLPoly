# S2b-8 义务增量

|ID|目标操作/状态关系|准确前提/证明需求|状态|证据与变更原因|
|---|---|---|---|---|
|P8-01|rootTest零guard→rootStore|Joint.test、真实i=0；不读j|Discharged|hole_zero/zero_transition/step/storeJoint|
|P8-02|rootStore→pending|真实布局与write_ok；非零槽/链transport|Discharged|pendingOwners/Map/Joint/root；new仍loose未接链|
|P8-03|rootNext setNext(null)|raw新NodeFacts，身份/字段transport，无旧next=null要求|Discharged|next_transition/step/finalNode/chain/root|
|P8-04|真实returned完整域/库存/Nodup|从前态fresh/noDuplicate及真实链构造，不输入后态Ownership|Discharged|returnedOwners精确cons0域；returned_inventory接固定Entry|
|P8-05|真实returned完整[]序|selected_order+Entry.bigger+root_dominates合法origin|Discharged|root_key_dominates/returned_order；Int64方向核实|
|P8-06|正常三步及frame|同一实际returnedState，独立ReturnView|Discharged|three_step_return/new_only_next/old_node_full/frame/other_*/metadata；非整个helper执行|
|P8-07|pending ghost/源PC域连接|源pendingNew标记与旧owner排0分开|Discharged|actual_shape_views/pending_domain_agrees|
|P8-08|初始化/循环可达/终止/WF/native/其它helper|生产分派/增长/分配/别名来源与整控制图|Open|本轮未授权，不以合规Joint存在假设代替来源|
|原B02/T01/T12/T13及五参/标量/Q/R/DDF|原真实返回余式满足既有规约|原前提与规约不变|Open|底层终点模型结论不关闭完整精化目标|

构建/公理/旧指纹为Checked；局部Discharged仅限所列模型陈述。没有新Assumed、axiom或无来源原输入限制。监管审批贡献为模拟反馈，不称真人审查。
