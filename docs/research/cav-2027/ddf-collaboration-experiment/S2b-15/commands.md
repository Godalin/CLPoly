# S2b-15 命令矩阵

所有编号命令均已完成；无未完成或中断进程。构建串行，失败001/003/004保留。实际argv/cwd/UTC/退出码见各元数据；stdout/stderr原字节单独保存。

| 编号 | 实际 argv | 退出码/状态 | 原始证据 |
|---|---|---|---|
| s2b15-001-build-core | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchRun"]` | 1 / 失败（未计通过） | [meta](../logs/s2b15-001-build-core.json) / [stdout](../logs/s2b15-001-build-core.stdout) / [stderr](../logs/s2b15-001-build-core.stderr) |
| s2b15-002-build-entry | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchEntryRun"]` | 0 / 通过 | [meta](../logs/s2b15-002-build-entry.json) / [stdout](../logs/s2b15-002-build-entry.stdout) / [stderr](../logs/s2b15-002-build-entry.stderr) |
| s2b15-003-api | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/API.lean"]` | 1 / 失败（未计通过） | [meta](../logs/s2b15-003-api.json) / [stdout](../logs/s2b15-003-api.stdout) / [stderr](../logs/s2b15-003-api.stderr) |
| s2b15-004-build-spec | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchExample"]` | 1 / 失败（未计通过） | [meta](../logs/s2b15-004-build-spec.json) / [stdout](../logs/s2b15-004-build-spec.stdout) / [stderr](../logs/s2b15-004-build-spec.stderr) |
| s2b15-005-build-spec | `["lake", "build", "CLPoly.Impl.SparseHeapParentSearchExample"]` | 0 / 通过 | [meta](../logs/s2b15-005-build-spec.json) / [stdout](../logs/s2b15-005-build-spec.stdout) / [stderr](../logs/s2b15-005-build-spec.stderr) |
| s2b15-006-api | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/API.lean"]` | 0 / 通过 | [meta](../logs/s2b15-006-api.json) / [stdout](../logs/s2b15-006-api.stdout) / [stderr](../logs/s2b15-006-api.stderr) |
| s2b15-007-run | `["lake", "env", "lean", "--run", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/RunCheck.lean"]` | 0 / 通过 | [meta](../logs/s2b15-007-run.json) / [stdout](../logs/s2b15-007-run.stdout) / [stderr](../logs/s2b15-007-run.stderr) |
| s2b15-008-make-audit | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/make-audit.py"]` | 0 / 通过 | [meta](../logs/s2b15-008-make-audit.json) / [stdout](../logs/s2b15-008-make-audit.stdout) / [stderr](../logs/s2b15-008-make-audit.stderr) |
| s2b15-009-audit | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/ProofAudit.lean"]` | 0 / 通过 | [meta](../logs/s2b15-009-audit.json) / [stdout](../logs/s2b15-009-audit.stdout) / [stderr](../logs/s2b15-009-audit.stderr) |
| s2b15-010-ir | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/RunnerIRCheck.py"]` | 0 / 通过 | [meta](../logs/s2b15-010-ir.json) / [stdout](../logs/s2b15-010-ir.stdout) / [stderr](../logs/s2b15-010-ir.stderr) |
| s2b15-011-archive-ir | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/archive-runtime.py"]` | 0 / 通过 | [meta](../logs/s2b15-011-archive-ir.json) / [stdout](../logs/s2b15-011-archive-ir.stdout) / [stderr](../logs/s2b15-011-archive-ir.stderr) |
| s2b15-012-audit-summary | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/audit-output.py"]` | 0 / 通过 | [meta](../logs/s2b15-012-audit-summary.json) / [stdout](../logs/s2b15-012-audit-summary.stdout) / [stderr](../logs/s2b15-012-audit-summary.stderr) |
| s2b15-013-state | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/stage-audit.py"]` | 0 / 通过 | [meta](../logs/s2b15-013-state.json) / [stdout](../logs/s2b15-013-state.stdout) / [stderr](../logs/s2b15-013-state.stderr) |
| s2b15-014-environment | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/environment.py"]` | 0 / 通过 | [meta](../logs/s2b15-014-environment.json) / [stdout](../logs/s2b15-014-environment.stdout) / [stderr](../logs/s2b15-014-environment.stderr) |
| s2b15-015-final-state | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-15/stage-audit.py"]` | 0 / 通过 | [meta](../logs/s2b15-015-final-state.json) / [stdout](../logs/s2b15-015-final-state.stdout) / [stderr](../logs/s2b15-015-final-state.stderr) |

001核心构建失败（缩进/实际State搬运/模式）；002核心与入口构建成功26jobs；003 API检查失败（缺nodup_append_comm）；004规格目标失败（simp未推进）；005最终源码目标成功29jobs。006 API最终成功，007普通runner与独立重放，008生成diff/审计输入，009完整公理，010实际C图，011实际C归档，012公理解析，013/015旧冻结状态，014环境。

全部失败保留且未算通过；005后源码没有改变。未编号恢复读/写操作在会话工具轨迹保留，编号日志不声称完整原始聊天。code.diff的git diff --no-index退出1表示预期新增差异，由生成器检查。
