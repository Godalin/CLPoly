# 实际命令与退出码

原始stdout/stderr及开始/结束UTC由既有record.py保存。所有命令均完成，无未完成构建。错误保留；最终010构建与011审计使用相同最终源码。

|命令|cwd|退出码|原始日志|
|---|---|---|---|
|`S2b6-001: lake build CLPoly.Impl.SparseHeapPath`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b6-001.json) / [stdout](../logs/S2b6-001.stdout) / [stderr](../logs/S2b6-001.stderr)|
|`S2b6-002: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-6/API.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b6-002.json) / [stdout](../logs/S2b6-002.stdout) / [stderr](../logs/S2b6-002.stderr)|
|`S2b6-003: lake build CLPoly.Impl.SparseHeapPath`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b6-003.json) / [stdout](../logs/S2b6-003.stdout) / [stderr](../logs/S2b6-003.stderr)|
|`S2b6-004: lake build CLPoly.Impl.SparseHeapFixedMap`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b6-004.json) / [stdout](../logs/S2b6-004.stdout) / [stderr](../logs/S2b6-004.stderr)|
|`S2b6-005: lake build CLPoly.Impl.SparseHeapFixedMap`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b6-005.json) / [stdout](../logs/S2b6-005.stdout) / [stderr](../logs/S2b6-005.stderr)|
|`S2b6-006: lake build CLPoly.Impl.SparseHeapRootInvariant`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b6-006.json) / [stdout](../logs/S2b6-006.stdout) / [stderr](../logs/S2b6-006.stderr)|
|`S2b6-007: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-6/API-verified.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b6-007.json) / [stdout](../logs/S2b6-007.stdout) / [stderr](../logs/S2b6-007.stderr)|
|`S2b6-008: lake build CLPoly.Impl.SparseHeapRootInvariant`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b6-008.json) / [stdout](../logs/S2b6-008.stdout) / [stderr](../logs/S2b6-008.stderr)|
|`S2b6-009: lake build CLPoly.Impl.SparseHeapRootInvariant`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b6-009.json) / [stdout](../logs/S2b6-009.stdout) / [stderr](../logs/S2b6-009.stderr)|
|`S2b6-010: lake build CLPoly.Impl.SparseHeapRootInvariant`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b6-010.json) / [stdout](../logs/S2b6-010.stdout) / [stderr](../logs/S2b6-010.stderr)|
|`S2b6-011: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-6/ProofAudit.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b6-011.json) / [stdout](../logs/S2b6-011.stdout) / [stderr](../logs/S2b6-011.stderr)|
|`S2b6-012: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-6/audit-output.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b6-012.json) / [stdout](../logs/S2b6-012.stdout) / [stderr](../logs/S2b6-012.stderr)|
|`S2b6-013: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-6/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b6-013.json) / [stdout](../logs/S2b6-013.stdout) / [stderr](../logs/S2b6-013.stderr)|
|`S2b6-014: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-6/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b6-014.json) / [stdout](../logs/S2b6-014.stdout) / [stderr](../logs/S2b6-014.stderr)|

001/003/004/006/008为编译失败；002探索API未知候选失败，其余均退出0。007核查实际候选签名，010最终构建，011公理，012输出解析，013/014旧清单/状态。额外只读恢复/源码阅读和文件写入的工具轨迹由会话保留，未声称record捕获完整聊天或所有工具调用。
