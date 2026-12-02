# 2026-12-02 DDF实验 S2b-12：parent查找基础与单轮

按监管Agent模拟S2b-11/R1的明确受限授权，新增parent专用Entry/PC关系、真实四步入口、正guard单轮及false到parentEqual证明。独立工作树/问题版HEAD不变；不改冻结step/旧交付/生产链接，不commit/push。

## 动机与关键决策

parent查找与root增长路径前提不同。只读Entry要求K<真实旧root、覆盖旧n槽，完全没有n+1容量假设。Cursor固定原始状态所有字段，只有point/i1变化；从虚拟n到实际i1的ghost有限path记录passed keys<K。真实bucket的slot/Chain/唯一性来自固定入口完整旧Ownership，禁止H₀(n)/default。

真实test guard为真时index不能0，否则K>root与入口K<root矛盾；据此连接真实UInt64 parent与数学parent、单轮严格下降及逐PC rank。passed/path和后继Cursor从真实转移构造，不输入后态保持/成功或未来终止。false只到.next parentEqual，给K≤当前key，不伪造helper正常返回。

## 检查与问题

001核查锁定具体API。006最终局部目标构建23jobs成功，无警告。008/009审计81项（44定理、34def、3类型）依赖仅标准三公理，无sorryAx。具体Entry例heap offset1/count8、旧size7恰好用满可读区，新next/unused locals未初始化；两轮3→1→0后false进parentEqual。007实际九次冻结step全.next，完整memory/size/无关locals不变，没有执行parentEqual或runner。

002归纳IH需显式正性、simp已化True；003实际root读值需规范化UInt64.toNat0再匹配guard；004 by_contra不在最小依赖中，改已存在by_cases/omega。原失败完整保存，不增加外部假设/重依赖。005初版成功，006补齐Ownership views/具体步后最终成功。每次构建退出后才改其输入，未并行/重复构建，未复跑DDF/全库/native/LLDB。

涉及4新模块及原始日志、前提、diff见[阶段报告](../research/cav-2027/ddf-collaboration-experiment/S2b-12/proof-report.md)。后续equal-parent/slot和循环接口仅待审草稿，未形式化。当前Entry不蕴含未来slot增长槽可写，仍需真实来源导出。

## 度量

- 耗时：首个编号命令08:05:46 UTC至本轮归档约0.2小时，前置恢复阅读时长未单独计量。
- 迭代：5次局部目标构建调用（002–006），其中3次失败、2次成功；无中止/并行，最终006为冻结版本通过证据。
- Lean新增558行，4独立模块；44显式定理、34def、3类型。未改旧Lean/C++。
- 对应C++：basic.hh共享非空选路与parent查找的一行for；不将九步局部例等同整个helper覆盖。
- 放弃方案：不用不可用的by_contra tactic，不引入Mathlib重依赖；用现有by_cases/omega。其它是归纳/字段规范化工程修正，无算法改写。

模型5.6仅据用户手动选择报告，精确运行模型/快照/推理未知；路线归监管Agent模拟审批贡献，不归真人或历史作者。native/Entry真实来源、其它helper、B02/T01/T12/T13、五参/四参/标量/实际Q/R/DDF均Open。提交后等待监管，不自动继续。
