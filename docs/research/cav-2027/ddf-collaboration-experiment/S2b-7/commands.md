# 实际命令/退出码

所有命令均已完成。元数据记录cwd/argv/UTC/退出码，原始stdout/stderr保留。

|命令|cwd|退出码|原始日志|
|---|---|---|---|
|`S2b7-001: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-7/API.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b7-001.json) / [stdout](../logs/S2b7-001.stdout) / [stderr](../logs/S2b7-001.stderr)|
|`S2b7-002: lake build CLPoly.Impl.SparseHeapProgress`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-002.json) / [stdout](../logs/S2b7-002.stdout) / [stderr](../logs/S2b7-002.stderr)|
|`S2b7-003: lake build CLPoly.Impl.SparseHeapMapOrder`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-003.json) / [stdout](../logs/S2b7-003.stdout) / [stderr](../logs/S2b7-003.stderr)|
|`S2b7-004: lake build CLPoly.Impl.SparseHeapMapOrder`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b7-004.json) / [stdout](../logs/S2b7-004.stdout) / [stderr](../logs/S2b7-004.stderr)|
|`S2b7-005: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-005.json) / [stdout](../logs/S2b7-005.stdout) / [stderr](../logs/S2b7-005.stderr)|
|`S2b7-006: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-006.json) / [stdout](../logs/S2b7-006.stdout) / [stderr](../logs/S2b7-006.stderr)|
|`S2b7-007: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-007.json) / [stdout](../logs/S2b7-007.stdout) / [stderr](../logs/S2b7-007.stderr)|
|`S2b7-008: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-008.json) / [stdout](../logs/S2b7-008.stdout) / [stderr](../logs/S2b7-008.stderr)|
|`S2b7-009: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b7-009.json) / [stdout](../logs/S2b7-009.stdout) / [stderr](../logs/S2b7-009.stderr)|
|`S2b7-010: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-010.json) / [stdout](../logs/S2b7-010.stdout) / [stderr](../logs/S2b7-010.stderr)|
|`S2b7-011: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-7/ProofAudit.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b7-011.json) / [stdout](../logs/S2b7-011.stdout) / [stderr](../logs/S2b7-011.stderr)|
|`S2b7-012: lake build CLPoly.Impl.SparseHeapJointRound`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b7-012.json) / [stdout](../logs/S2b7-012.stdout) / [stderr](../logs/S2b7-012.stderr)|
|`S2b7-013: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-7/ProofAudit.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b7-013.json) / [stdout](../logs/S2b7-013.stdout) / [stderr](../logs/S2b7-013.stderr)|
|`S2b7-014: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-7/audit-output.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b7-014.json) / [stdout](../logs/S2b7-014.stdout) / [stderr](../logs/S2b7-014.stderr)|
|`S2b7-015: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-7/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b7-015.json) / [stdout](../logs/S2b7-015.stdout) / [stderr](../logs/S2b7-015.stderr)|
|`S2b7-016: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-7/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b7-016.json) / [stdout](../logs/S2b7-016.stdout) / [stderr](../logs/S2b7-016.stderr)|

001 API核查通过；002/003/005/006/007/008/010编译失败；004/009为中间目标构建通过；011因010未产生olean而审计失败。012最终新目标16 jobs成功，013最终公理审计、014解析、015/016旧清单/状态通过。失败没有被当作成功；无未完成命令。额外文件读写/只读恢复工具轨迹由会话保留，record日志不称完整原始聊天。
