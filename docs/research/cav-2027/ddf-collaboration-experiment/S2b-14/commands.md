# S2b-14 命令矩阵

所有编号命令均已完成；无未完成或中断进程。构建串行，失败002保留。实际argv/cwd/UTC/退出码见各元数据；stdout/stderr原字节单独保存。

| 编号 | 实际 argv | 退出码/状态 | 原始证据 |
|---|---|---|---|
| s2b14-001-build | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchValid"]` | 0 / 通过 | [meta](../logs/s2b14-001-build.json) / [stdout](../logs/s2b14-001-build.stdout) / [stderr](../logs/s2b14-001-build.stderr) |
| s2b14-002-build | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchValid"]` | 1 / 失败（未计通过） | [meta](../logs/s2b14-002-build.json) / [stdout](../logs/s2b14-002-build.stdout) / [stderr](../logs/s2b14-002-build.stderr) |
| s2b14-003-build | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchValid"]` | 0 / 通过 | [meta](../logs/s2b14-003-build.json) / [stdout](../logs/s2b14-003-build.stdout) / [stderr](../logs/s2b14-003-build.stderr) |
| s2b14-004-api | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/API.lean"]` | 0 / 通过 | [meta](../logs/s2b14-004-api.json) / [stdout](../logs/s2b14-004-api.stdout) / [stderr](../logs/s2b14-004-api.stderr) |
| s2b14-005-check | `["lake", "env", "lean", "--run", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/SearchCheck.lean"]` | 0 / 通过 | [meta](../logs/s2b14-005-check.json) / [stdout](../logs/s2b14-005-check.stdout) / [stderr](../logs/s2b14-005-check.stderr) |
| s2b14-006-make-audit | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/make-audit.py"]` | 0 / 通过 | [meta](../logs/s2b14-006-make-audit.json) / [stdout](../logs/s2b14-006-make-audit.stdout) / [stderr](../logs/s2b14-006-make-audit.stderr) |
| s2b14-007-audit | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/ProofAudit.lean"]` | 0 / 通过 | [meta](../logs/s2b14-007-audit.json) / [stdout](../logs/s2b14-007-audit.stdout) / [stderr](../logs/s2b14-007-audit.stderr) |
| s2b14-008-audit-summary | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/audit-output.py"]` | 0 / 通过 | [meta](../logs/s2b14-008-audit-summary.json) / [stdout](../logs/s2b14-008-audit-summary.stdout) / [stderr](../logs/s2b14-008-audit-summary.stderr) |
| s2b14-009-state | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/stage-audit.py"]` | 0 / 通过 | [meta](../logs/s2b14-009-state.json) / [stdout](../logs/s2b14-009-state.stdout) / [stderr](../logs/s2b14-009-state.stderr) |
| s2b14-010-environment | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/environment.py"]` | 0 / 通过 | [meta](../logs/s2b14-010-environment.json) / [stdout](../logs/s2b14-010-environment.stdout) / [stderr](../logs/s2b14-010-environment.stderr) |
| s2b14-011-final-state | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-14/stage-audit.py"]` | 0 / 通过 | [meta](../logs/s2b14-011-final-state.json) / [stdout](../logs/s2b14-011-final-state.stdout) / [stderr](../logs/s2b14-011-final-state.stderr) |

001是首版局部构建，002是增加rank连接接口时失败，003才是冻结最终源码构建证据。004 API核签，005有限运行，006生成diff/声明审计输入，007完整公理输出，008解析检查，009/011旧冻结状态核验，010工具环境。

未编号恢复读/写及make-audit初次运行在会话工具轨迹保留；006重新执行得到相同最终diff/审计清单。编号日志不声称完整原始聊天。代码diff命令退出1是新增差异，由生成器显式检查。
