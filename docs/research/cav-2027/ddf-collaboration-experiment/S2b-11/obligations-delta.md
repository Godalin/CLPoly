# S2b-11 义务增量

所有Discharged均限于已列纯模型Entry/Active与冻结step，不升级原生或DDF目标。

|ID|目标/层次|前提与检查/证明需求|状态|证据/变更原因|
|---|---|---|---|---|
|ROOT-RUN-01|实际next→package→递归同一q|实际Ranked/Active，已证每PC下降；不输入未来终止|Discharged|run/run.eq_def、run_correct；本轮获准普通def组合|
|ROOT-RUN-02|入口真实六次step与核心连接|既有Entry+insertEnter，无后态Joint/成功输入|Discharged|sixCalls/prefix_actual/root_correct及Executes六条前缀|
|ROOT-RUN-03|同一返回out完整域/序/库存|Final由真实执行建立；既有旧heap序/new key/fresh/capacity|Discharged|root_model_correct/final_ownership，固定[]，真实旧members+new|
|ROOT-FRAME-01|入口到终态caller/new/old Nodes/对象frame|实际布局/身份唯一性，非new原解析|Discharged|final_frame/final_new_node/final_old_node/final_nodes_exact/final_heap_layout/final_other_pointer_object|
|ROOT-FRAME-02|未触及物理heap Cell保持|k在offset..offset+n之外；实际Executes+Active|Discharged|root_outside_slots，逐实际step接归纳，不新增Joint字段假设|
|ROOT-COMP-01|普通def编译与擦除|锁定Lean编译器/runtime可信边界|Checked|021构建、016运行、018可达37函数生成C图、025归档，不是编译器验证|
|ROOT-TRACE-01|有效多轮例及旧生产对照|本例形式化Entry；仅共同投影|Checked|016/020；三轮/21step，旧native源行粒度更粗且fixture extent不同|
|ROOT-ENTRY-SOURCE|模型Entry的真实调用侧来源|旧序/new fresh/key/capacity与真实分配/alias责任|Open|局部定理合法前提仍需在五参主循环导出，不新增目标假设关闭|
|NATIVE-ROOT / T01/T12/T13|实际C++微步、地址/ABI、分配、安全/终止|真实表达式与对象映射、异常路径|Open|有限trace和纯模型run未替代仿真；原假设/输入域未弱化|
|OTHER-HELPERS|parent/slot/extract等分支完整规格|相应关系/保持/机器界与终止|Open|本轮未实现或证明|
|B02|全严格生成闭包|语法绑定之外实际翻译与依赖闭包|Open|原失败日志保留，未更新基线生成物|
|Q/R / DDF入口|稀疏主循环/系数/实际余式与既有L2规约，受影响乘法/GCD/四参等|完整表示保持、正常终止与代数契约|Open|本轮只root模型分支；没有新增素数/长度限制或整体fallback|

既有Entry各字段是局部分支规约前提，不能把它们记为已证原生事实。模型原始机器size增长界已由容量/UInt64推导，本轮没有添加无回绕假设。监管审查意见不得记为真人干预。
