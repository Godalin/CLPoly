# 2026-12-02 DDF协作实验 S2b-16

完成监管S2b-15模拟反馈批准的strict分派与slot首次test固定4步。GrowthLayout独立声明实际PointerFacts.offset+n+1≤count，未改冻结Parent.Entry；真实来源Open。由实际count UInt64界推出本次size++不回绕，而不是增加无溢出假设。First绑定同一实际末态、strict分派事实、旧owners精确域/Chain/库存/Nodup，new仍loose且新槽不读。必要路径区分passed空/非空和真实j!=a条件，不执行slotTest。

后续slot联合不变量/选中边序/fill/终止只写待审草稿。不能直接套要求K>旧root的Root.Entry；拟提取纯地图或独立证明，不造错误前提。分解/审批贡献归监管模拟，不归真人贡献。

涉及：[SlotInit](../../proof/lean/CLPoly/Impl/SparseHeapSlotInit.lean)、[SlotFirst](../../proof/lean/CLPoly/Impl/SparseHeapSlotFirst.lean)、[零搬移例](../../proof/lean/CLPoly/Impl/SparseHeapSlotZeroExample.lean)、[待搬移例](../../proof/lean/CLPoly/Impl/SparseHeapSlotMoveExample.lean)；[证据索引](../research/cav-2027/ddf-collaboration-experiment/S2b-16/README.md)。全部旧例/源码冻结。

问题：001多行record缩进错误连带j目标失败，修正语法；003例中GrowthLayout未展开导致Decidable合成失败，unfold后decide。均不改数学条件。其后补入First.strict字段（由同一既定hne导出，不增加输入域），故007/008重新分别串行最终验收，不把004/005当最终版本证据。所有外部build进程不重叠；003同一Lake调用曾指定两个例由内部调度，最终两目标分别串行验收。

## 度量

- 耗时：编号证据时间窗2026-12-02T09:44:52.647754+00:00至记录2026-12-02T09:56:43.401214+00:00，约11.8分钟；不含未编号恢复读写，不声称全实验总耗时。
- 迭代：7次lake build，5成功/2失败；另1次API、1次两例有限检查、1次完整公理审计，不重复计作编译修复轮。
- Lean新增：614行，41显式定理/46定义/1类型，含两个新例的布局/Chain构造，不等于41个原生义务闭合。
- 对应C++：基线basic.hh:406与411–412的非相等选路/for初始化；未执行该for guard或体。
- 放弃方案：仅修record布局、显式展开GrowthLayout；没有放弃数学路线、加假设或更改源模型。

007/008最终各25jobs成功；010两例各4next，精确时点/memory保持/new槽和next未初始化且不step slotTest；011/012公理88项仅标准三公理；18份旧清单1624项保持。slot循环/native/Entry与GrowthLayout真实来源、B02/T01/T12/T13、实际Q/R/DDF仍Open。冻结待监管，无commit/push；模型5.6仅用户报告，精确配置未知。
