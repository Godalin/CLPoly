# 2026-12-02 DDF协作实验 S2b-15

按监管S2b-14模拟反馈批准的修正版，完成普通parent搜索runner、实际四步入口及完整条件模型停止规约。主要决策是将前缀Prefix4与核心SearchExec严格分离，再由实际mid组合EntryExec；中间前缀不满足Active，不扩大它。该设计修正归监管模拟贡献，不归为真人干预。

核心只由实际step/package取得q，Kind.stopped立即退出；真实returned/invalidModel源级unexpected保留。合法Active域的错误由证明排除，不向raw State承诺通用校验。普通def按实际(indexNat,weight)终止，ghost Entry/Cursor只在证明内，生成C reduced函数分别只读State/Ranked。独立fixture初始化仍可能分配未用ghost，明确排除全模块无ghost宣称。

涉及：[核心](../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRun.lean)、[入口](../../proof/lean/CLPoly/Impl/SparseHeapParentSearchEntryRun.lean)、[规格](../../proof/lean/CLPoly/Impl/SparseHeapParentSearchSpec.lean)、[例](../../proof/lean/CLPoly/Impl/SparseHeapParentSearchExample.lean)；[阶段索引](../research/cav-2027/ddf-collaboration-experiment/S2b-15/README.md)含全部原始日志、diff和归档。

失败：001为缩进/实际package状态等式搬运/通配分支证明模式，003缺List.nodup_append_comm（未使用，改已核实nodup_append），004为dependent NodeFacts目标simp未推进（改明确两字段rewrite）。均保留原日志；没有加数学假设或改冻结step。所有build串行并在退出后才改输入。

## 度量

- 耗时：编号证据时间窗2026-12-02T09:28:46.936730+00:00至记录2026-12-02T09:37:11.450936+00:00，约8.4分钟，不含未编号恢复读写，不声称全实验总耗时。
- 迭代：4次lake build，2失败/2成功；另2次API检查（1失败/1成功）、1次有限运行和1次完整公理审计。失败不计通过。
- Lean新增行数：267行，18定理/6定义/3类型，另审计run.eq_def。
- 对应C++：基线basic.hh约405–407的parent只读查找与既有insert非空前缀；是冻结模型的搜索执行组合，不是新增native语义证明。
- 放弃方案：未采用通配分支证明模式，改显式原Outcome分支；不存在的Nodup API不使用。未放弃已批数学路线或改变规格。

005最终29jobs成功；007无预算普通runner与独立外部监控重放完整State相同，9真实next停止parentEqual；009/012公理28项仅标准三公理；010实际C可达图37函数，011归档6份实际C。旧17清单1543项不变。Entry真实来源/native、其它helper、B02/T01/T12/T13、实际Q/R和DDF仍Open。本轮提交后等待监管模拟审查，无commit/push；模型5.6只据用户报告，精确配置未知。
