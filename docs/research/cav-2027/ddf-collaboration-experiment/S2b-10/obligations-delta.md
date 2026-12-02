# S2b-10 义务增量

|ID|操作/关系|准确前提/需求|状态|证据/变更原因|
|---|---|---|---|---|
|P10-01|真实Cell/PC包装|实际State匹配，错误显式|Discharged / Checked|package连接/错误定理；21成功+4错误有限检查，非heap安全|
|P10-02|Prop阶段见证|Active实际PC/后态，Final实际ReturnView|Discharged|类型定义/active_not_terminal；返回后不再step|
|P10-03|逐PC真实step保持|Active，不输入后态关系|Discharged|progress/next_valid/returned_final/not_invalid；每next重建Active，returned给Final|
|P10-04|逐微步实际rank下降|真实package结果及实际step.next|Discharged|setI parent_lt、其余weight降，actual_next_rank连接同一out|
|P10-05|封装/有效态关系WF|Prod.Lex Nat小于逆像，无外部fuel/终止参数|Discharged|before_wf/certified_wf；不是递归执行器|
|P10-06|初始化建立Active/包装|原Entry+真实insertEnter|Discharged|initialized/initialized_package调用已证六步，非未来可达假设|
|P10-07|局部代码擦除|普通package，无ghost输入|Checked|生成C单State参数+3运行字段；不是runner/编译器证明|
|P10-08|总root普通def/整体返回|需真实step递归组合及编译/擦除/trace验收|Open|runner-design-v2仅待审，未实现|
|原B02/T01/T12/T13/native/其它helper/主除法/DDF|真实调用侧与返回Q/R满足原规约|原前提/规约不变|Open|局部Prop/WF不关闭原目标|

终态修正：不再声称Valid（含Final）再次step不会fault；原审批只要求活动态。Active由初始化/step建立而非新外部未来终止假设。无新Assumed/未审axiom；监管审批贡献是模拟反馈。
