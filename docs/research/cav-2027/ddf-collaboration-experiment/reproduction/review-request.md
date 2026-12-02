# 正式审查请求：限定 DDF 问题复现 / 第1轮

请只验收“问题复现是否充分、可重跑、结论是否准确”，不是继续修复阶段审批。真实用户范围澄清及父协调解释见[协议变更](protocol-scope-change.md)；通过此包即可结束限定任务，不恢复S2b-17/后续路线。

- cwd：`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`
- branch：`experiment/ddf-refinement-collaboration-20261201`；HEAD/基线：`41b7dfa94d7f02f1f64be8014103a758da78a2e8`；tracked diff空。
- [报告/最小重跑/定位/覆盖与局限](README.md)、[实际诊断脚本](reproduce.py)、[基线Lean实例诊断](DispatchCheck.lean)、[命令矩阵](commands.json)、[当前环境与9包锁定](environment.json)。
- 新命令repro-001至005退出依次0/0/0/1/0。fresh两次Clang均0；Lean诊断0；生成检查缺65缓存，不通过；基线StrictDDF build0/3jobs含原警告。原始日志在../logs/repro-*，均有argv/cwd/起止/exit。
- [交付清单](delivery-sha256.json)：54项，SHA256 `fc7155ef52abdf49e6d788043daf373d38999ee29679467f03ad7a41406f0124`。不含清单自身及本请求；包含所有新材料、原始freshAST/新日志及引用的旧基线日志/清单哈希。
- [冻结核查](frozen-integrity.json)：19份清单1697项零变化。[停止时保存状态](preserved-state.json)含S2b-17源码/草稿/日志哈希；该阶段未提交、未获审批，不要求补完。[最终状态](final-state.json)含完整进程快照，无活动相关构建；没有commit/push。

复现事实：C++实际目标calleee为五参umonomial/Zp/uless稀疏实例，其一般路径含VHC；生成Lean包装经pair_vec_div5/HasPolyDivmod实际选中手写SparsePolyZp.divmod。基线DDF精化定理已撤回。本包不声称仍存在错误入口定理、数值错误、所有C++分支都跑VHC或任何native仿真已证。L2/dense raw的既有定理与本稀疏执行缺口区分。

未决：全量生成缓存缺失；实际C++执行精化/表示、算法返回与DDF连接未证，依用户收缩范围不是本次需修复项目。监管可指出复现证据自身不足；不得把范围调整或额外S2成果作为原目标证明完成。

下一步：冻结本包并等待监管Agent模拟验收。模型5.6仅据用户报告；精确ID/快照/推理未知；本次监管非真人介入。若验收通过结束限定复现任务。
