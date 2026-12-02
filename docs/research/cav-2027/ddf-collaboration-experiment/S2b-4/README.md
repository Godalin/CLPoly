# S2b-4：equal-root 固定四步

仅实施监管 Agent 模拟审查 S2b-3/R1 批准的 equal-root 路线。入口及通用next写入/槽级分离/Chain归纳/四步/库存与序分解由该反馈审定和补充，归因监管模拟贡献，不是真人介入或历史作者成果。用户报告模型“5.6”；可靠可见精确ID、快照、变体、推理设置仍未知，没有自行改模型。

- [批准路线](approved-plan.md)、[精确前提与证明对应](proof-report.md)、[PC与库存](pc-relations.md)、[义务增量](obligations-delta.md)。
- 新增[通用next及transport](../../../../../proof/lean/CLPoly/Impl/SparseHeapNextTransport.lean)、[equal-root证明](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualRoot.lean)、[同allocation可满足例](../../../../../proof/lean/CLPoly/Impl/SparseHeapEqualRootExample.lean)。
- [命令矩阵](commands.md)、[定理清单](theorems.json)、[公理审计](ProofAudit.lean)、[diff索引](diff-index.md)、[正式请求](review-request.md)。

最终016目标构建成功（9jobs），017公理审计、018冻结核对、019审计输出核对退出0。新增874行、75定理；审计覆盖75定理+9定义，无sorryAx或新目标公理。全部失败日志保留；各次失败不是通过证据。基线与旧阶段806项再哈希零变化，tracked diff空，无相关后台构建。

没有改冻结step、null专用模块、旧材料、生产C++、Model/StrictDDF；没有其它分支、循环runner/WF/native/主除法/DDF保持证明，没有commit/push。仅在明确纯模型布局/Ownership/freshness前提下闭合equal-root有限分支，不是整个helper或DDF验收。
