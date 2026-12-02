# S2b-5：root正guard固定单轮

按监管 Agent 模拟审查 S2b-4/R1 的精确授权，只证明rootTest→rootMove→rootSetI→rootSetJ→rootTest这一轮。单轮/hole/库存/下降路线贡献归因监管反馈，非真人审查或历史作者贡献。用户报告实验模型5.6，精确ID/快照/变体/推理设置未知，未自行切换。

- [审定路线及API修订](approved-plan.md)、[精确前提/证明对应](proof-report.md)、[PC/计数](pc-relations.md)、[待审完整root有序性草稿v4](root-order-draft-v4.md)、[义务增量](obligations-delta.md)。
- 新增[owner顺序](../../../../../proof/lean/CLPoly/Impl/SparseHeapOwnerRelocate.lean)、[任意索引访问](../../../../../proof/lean/CLPoly/Impl/SparseHeapAtAccess.lean)、[单轮](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRound.lean)、[边界例](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRoundExample.lean)。
- [命令矩阵](commands.md)、[定理清单](theorems.json)、[计数](counts.json)、[公理审计](ProofAudit.lean)、[diff](code.diff)、[正式请求](review-request.md)。

最终015构建（11jobs）、016审计、017输出核对、018完整旧文件核对退出0。750行/76定理，83条公理审计=76定理+7定义，公理仅Lean标准propext/Classical.choice/Quot.sound，无sorryAx或warning/error。旧880项再哈希零变化，无相关后台build/LLDB。所有失败保留。

没有完整root heap序/循环终止/WF执行器，也无其它分支/native/主除法/DDF连接。ghost owner排序不改heap执行；domain列表等式、库存Perm与Nodup分别证明。冻结step、旧模块和生产文件不改，无commit/push。
