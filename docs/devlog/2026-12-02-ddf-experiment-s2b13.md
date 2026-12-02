# 2026-12-02 DDF实验 S2b-13：equal-parent有限三步

按监管Agent模拟S2b-12/R1批准路线，实现一般索引equal-parent的实际三步、完整PC/候选Ownership及返回/frame。工作树/问题版HEAD不变，未改冻结源码/旧材料/生产链接，不commit/push。

## 动机与决策

只读Cursor不能跨setNext写继续用。公开桥接只需原Cursor.equal及当前key=K，内部Segment从真实old target成员拆pre/target/post，不新增调用侧假设；a>0由K<root和相等导出。旧extent+a<n足够，未加强增长容量。

setNext后old a从owners拿出，candidate=new::旧a链、loose=[]，不重复计数；writeAt a后按同位置恢复owner。精确domain列表与成员库存Perm/Nodup独立证明，不排序真实heap或ghost owners。返回key同索引不变逐边恢复[]序；通用槽级transport允许新旧同allocation不同offset。new原next可未初始化，仅next被改；任意旧非new Node全字段及其它对象/槽/metadata/caller/size保持。

## 检查与问题

010最终局部build27jobs成功。011/012审计98项（60定理、34def、4类型）仅标准三公理，无sorryAx。009直接提供合法runtime parentEqual/i1=1状态，三次冻结step依次next/next/returned；heap=[0,4,2]、链4→1→3，旧链两节点保留，新next原未初始化，非零offset/满旧容量/同allocation不同offset均覆盖。实际out与证明状态完整一致，终态不再step，无runner或native结论。

001 API探查两个名称不存在，002核查真实append/Perm/访问签名；004 map/append的rw顺序失配，改全式simp；007具体例不可能分支tactic缺类型，导致后续自动错误声明警告，改原有限分支contradiction，不加sorry/前提。失败完整保留。008成功后010只补纯Prop原Entry库存连接，runtime例/冻结step未变，未无谓重复009。所有构建串行且退出后才改输入，无重依赖/全库/DDF/native/LLDB任务。

涉及5新Lean模块及原始证据、准确前提、完整diff见[阶段报告](../research/cav-2027/ddf-collaboration-experiment/S2b-13/proof-report.md)。公开接口证明没有把派生Segment或最终Ownership当作新输入。

## 度量

- 耗时：首个编号命令08:30:21 UTC至本轮归档约0.5小时；前置恢复阅读未单独计量。
- 迭代：7次局部目标构建（003/004/005/006/007/008/010），5成功、2失败；最终010为冻结版本构建证据。无中断或并行构建。
- Lean新增710行，5模块；60显式定理、34def、4类型。旧Lean/C++零修改。
- 对应C++：basic.hh parentEqual比较、parentNext赋链、parentStore写heap的有限路径；不据此声称完整helper覆盖。
- 放弃方案：两个不存在的List API名称未采用，改已核实perm_append_comm/append_left/append_right；无算法/数学假设变更。

审批分解归监管Agent模拟反馈，不归真人或历史作者。模型5.6按用户报告，精确ID/快照/推理未知。完整搜索runner、slot/extract、native/真实调用来源、B02/T01/T12/T13及五参/四参/标量/实际Q/R/乘法/GCD/DDF仍Open。提交后停止等待监管反馈。
