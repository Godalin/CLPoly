# 实际命令与退出码

所有命令均完成，原始argv/cwd/UTC/退出码/stdout/stderr保留。

|命令|cwd|退出码|原始日志|
|---|---|---|---|
|`S2b9-001: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-9/API.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b9-001.json) / [stdout](../logs/S2b9-001.stdout) / [stderr](../logs/S2b9-001.stderr)|
|`S2b9-002: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-9/API-verified.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b9-002.json) / [stdout](../logs/S2b9-002.stdout) / [stderr](../logs/S2b9-002.stderr)|
|`S2b9-003: lake build CLPoly.Impl.SparseHeapRootInit`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b9-003.json) / [stdout](../logs/S2b9-003.stdout) / [stderr](../logs/S2b9-003.stderr)|
|`S2b9-004: lake build CLPoly.Impl.SparseHeapRootInit`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b9-004.json) / [stdout](../logs/S2b9-004.stdout) / [stderr](../logs/S2b9-004.stderr)|
|`S2b9-005: lake build CLPoly.Impl.SparseHeapRootInit`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b9-005.json) / [stdout](../logs/S2b9-005.stdout) / [stderr](../logs/S2b9-005.stderr)|
|`S2b9-006: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-9/ProofAudit.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b9-006.json) / [stdout](../logs/S2b9-006.stdout) / [stderr](../logs/S2b9-006.stderr)|
|`S2b9-007: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-9/audit-output.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b9-007.json) / [stdout](../logs/S2b9-007.stdout) / [stderr](../logs/S2b9-007.stderr)|
|`S2b9-008: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-9/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b9-008.json) / [stdout](../logs/S2b9-008.stdout) / [stderr](../logs/S2b9-008.stderr)|
|`S2b9-009: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-9/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b9-009.json) / [stdout](../logs/S2b9-009.stdout) / [stderr](../logs/S2b9-009.stderr)|

001探索API失败，两个未知候选未使用；002实际API成功。003编译失败保留，004中间构建成功，005最终新目标19jobs成功。006公理审计、007解析、008/009旧清单及状态成功。没有未完成命令或预填通过；其它工具读写轨迹保留在会话，record日志不称完整原始聊天。
