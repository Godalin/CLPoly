# 活动态逐PC覆盖与实际微步秩

Active是Prop，以真实State作索引，没有自由phase参数。test携Nonempty Joint；其它活动构造携某前态test和既有真实后态表达式，不能把任意裸Joint.setI当足够前态。Final独立，绑定ReturnView.actual。

|活动PC/分支|真实step结果|重建Prop|实际index/weight变化|证据来源|
|---|---|---|---|---|
|test，实际i>0|next afterGuard|Active.move|同i，3→2|guard_step、真实iCell/point|
|move|next afterCopy|Active.setI|同i，2→1|copy_step；copy后hole/map已经迁移|
|setI|next afterSetI|Active.setJ|旧j.toNat<旧i.toNat，weight1→4|setI_step，前态正test见证的parent_lt；不是整轮下降替代|
|setJ|next afterSetJ|Active.test|同实际i，4→3|setJ_step/setJJoint；更新的是j，零source unused wrap不影响秩|
|test，实际i=0|next storeState|Active.store|i=0，3→2|zero_step，不读j|
|store|next pendingState|Active.pending|i=0，2→1|store_step；new仍loose、旧next未动|
|pending|returned returnedState|Final|终态，不递归|next_step/returnView；不得再次调用step|
|Final（非活动态）|不执行step|Valid右支|可观察weight0，但无next下降义务|final_index/final_valid；冻结returned PC再次step本会wrongControlPoint|

progress同时给真实Outcome、后态Active或Final及每条next的Drops。next_valid/returned_final/not_invalid从同一实际Outcome判定；不会fault结论仅对Active，不对Final再次step作错误承诺。active_not_terminal显式排除活动终态混用。

actual_fields/packaged证明每个Valid有实际.value i和支持PC；package函数从State模式匹配获取值，不使用这些Prop见证生成数据。actual_next_rank将Drops接到实际package结果；before_wf/certified_wf是纯关系良基，不是已写循环执行器。
