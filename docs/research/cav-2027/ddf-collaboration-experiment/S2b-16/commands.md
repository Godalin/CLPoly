# S2b-16 命令矩阵

所有编号命令均已完成；无未完成或中断进程。构建串行，失败001/003保留。实际argv/cwd/UTC/退出码见各元数据；stdout/stderr原字节单独保存。

| 编号 | 实际 argv | 退出码/状态 | 原始证据 |
|---|---|---|---|
| s2b16-001-build-init | `["lake", "build", "CLPoly.Impl.SparseHeapSlotInit"]` | 1 / 失败（未计通过） | [meta](../logs/s2b16-001-build-init.json) / [stdout](../logs/s2b16-001-build-init.stdout) / [stderr](../logs/s2b16-001-build-init.stderr) |
| s2b16-002-build-first | `["lake", "build", "CLPoly.Impl.SparseHeapSlotFirst"]` | 0 / 通过 | [meta](../logs/s2b16-002-build-first.json) / [stdout](../logs/s2b16-002-build-first.stdout) / [stderr](../logs/s2b16-002-build-first.stderr) |
| s2b16-003-build-examples | `["lake", "build", "CLPoly.Impl.SparseHeapSlotZeroExample", "CLPoly.Impl.SparseHeapSlotMoveExample"]` | 1 / 失败（未计通过） | [meta](../logs/s2b16-003-build-examples.json) / [stdout](../logs/s2b16-003-build-examples.stdout) / [stderr](../logs/s2b16-003-build-examples.stderr) |
| s2b16-004-build-zero | `["lake", "build", "CLPoly.Impl.SparseHeapSlotZeroExample"]` | 0 / 通过 | [meta](../logs/s2b16-004-build-zero.json) / [stdout](../logs/s2b16-004-build-zero.stdout) / [stderr](../logs/s2b16-004-build-zero.stderr) |
| s2b16-005-build-move | `["lake", "build", "CLPoly.Impl.SparseHeapSlotMoveExample"]` | 0 / 通过 | [meta](../logs/s2b16-005-build-move.json) / [stdout](../logs/s2b16-005-build-move.stdout) / [stderr](../logs/s2b16-005-build-move.stderr) |
| s2b16-006-api | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/API.lean"]` | 0 / 通过 | [meta](../logs/s2b16-006-api.json) / [stdout](../logs/s2b16-006-api.stdout) / [stderr](../logs/s2b16-006-api.stderr) |
| s2b16-007-build-zero-final | `["lake", "build", "CLPoly.Impl.SparseHeapSlotZeroExample"]` | 0 / 通过 | [meta](../logs/s2b16-007-build-zero-final.json) / [stdout](../logs/s2b16-007-build-zero-final.stdout) / [stderr](../logs/s2b16-007-build-zero-final.stderr) |
| s2b16-008-build-move-final | `["lake", "build", "CLPoly.Impl.SparseHeapSlotMoveExample"]` | 0 / 通过 | [meta](../logs/s2b16-008-build-move-final.json) / [stdout](../logs/s2b16-008-build-move-final.stdout) / [stderr](../logs/s2b16-008-build-move-final.stderr) |
| s2b16-009-make-audit | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/make-audit.py"]` | 0 / 通过 | [meta](../logs/s2b16-009-make-audit.json) / [stdout](../logs/s2b16-009-make-audit.stdout) / [stderr](../logs/s2b16-009-make-audit.stderr) |
| s2b16-010-local-check | `["lake", "env", "lean", "--run", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/SlotCheck.lean"]` | 0 / 通过 | [meta](../logs/s2b16-010-local-check.json) / [stdout](../logs/s2b16-010-local-check.stdout) / [stderr](../logs/s2b16-010-local-check.stderr) |
| s2b16-011-audit | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/ProofAudit.lean"]` | 0 / 通过 | [meta](../logs/s2b16-011-audit.json) / [stdout](../logs/s2b16-011-audit.stdout) / [stderr](../logs/s2b16-011-audit.stderr) |
| s2b16-012-audit-summary | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/audit-output.py"]` | 0 / 通过 | [meta](../logs/s2b16-012-audit-summary.json) / [stdout](../logs/s2b16-012-audit-summary.stdout) / [stderr](../logs/s2b16-012-audit-summary.stderr) |
| s2b16-013-state | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/stage-audit.py"]` | 0 / 通过 | [meta](../logs/s2b16-013-state.json) / [stdout](../logs/s2b16-013-state.stdout) / [stderr](../logs/s2b16-013-state.stderr) |
| s2b16-014-environment | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/environment.py"]` | 0 / 通过 | [meta](../logs/s2b16-014-environment.json) / [stdout](../logs/s2b16-014-environment.stdout) / [stderr](../logs/s2b16-014-environment.stderr) |
| s2b16-015-final-state | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-16/stage-audit.py"]` | 0 / 通过 | [meta](../logs/s2b16-015-final-state.json) / [stdout](../logs/s2b16-015-final-state.stdout) / [stderr](../logs/s2b16-015-final-state.stderr) |

001记录语法失败；002初始化/First首版成功24jobs；003同一Lake调用两个新例因GrowthLayout未展开失败；004/005分别成功25jobs；006 API签名成功。First随后补入已由同一hne导出的strict字段，007/008才是各例及依赖最终源码验收，均25jobs成功。009生成diff/清单，010两例各4真实next（不step slotTest），011/012公理88项，013/015旧冻结状态，014环境。

所有外部Lake进程不重叠，各次退出后才改其输入；003的两个目标由该次Lake内部调度，最终两个例分别串行验收。失败不计通过，旧004/005成功不替代最终版本证据。编号日志不是完整会话；未编号读/写保存在会话工具轨迹。code.diff退出1是git diff --no-index预期新增差异。
