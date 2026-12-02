# 实际命令与退出码

所有命令均完成，实际argv/cwd/UTC/退出码/stdout/stderr保留，不预填通过。

|命令|cwd|退出码|原始日志|
|---|---|---|---|
|`S2b10-001: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/API.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b10-001.json) / [stdout](../logs/S2b10-001.stdout) / [stderr](../logs/S2b10-001.stderr)|
|`S2b10-002: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-002.json) / [stdout](../logs/S2b10-002.stdout) / [stderr](../logs/S2b10-002.stderr)|
|`S2b10-003: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-003.json) / [stdout](../logs/S2b10-003.stdout) / [stderr](../logs/S2b10-003.stderr)|
|`S2b10-004: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-004.json) / [stdout](../logs/S2b10-004.stdout) / [stderr](../logs/S2b10-004.stderr)|
|`S2b10-005: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-005.json) / [stdout](../logs/S2b10-005.stdout) / [stderr](../logs/S2b10-005.stderr)|
|`S2b10-006: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-006.json) / [stdout](../logs/S2b10-006.stdout) / [stderr](../logs/S2b10-006.stderr)|
|`S2b10-007: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b10-007.json) / [stdout](../logs/S2b10-007.stdout) / [stderr](../logs/S2b10-007.stderr)|
|`S2b10-008: lake build CLPoly.Impl.SparseHeapRootValid`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b10-008.json) / [stdout](../logs/S2b10-008.stdout) / [stderr](../logs/S2b10-008.stderr)|
|`S2b10-009: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/PackageCheck.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-009.json) / [stdout](../logs/S2b10-009.stdout) / [stderr](../logs/S2b10-009.stderr)|
|`S2b10-010: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/PackageCheck.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b10-010.json) / [stdout](../logs/S2b10-010.stdout) / [stderr](../logs/S2b10-010.stderr)|
|`S2b10-011: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/PackageIRCheck.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b10-011.json) / [stdout](../logs/S2b10-011.stdout) / [stderr](../logs/S2b10-011.stderr)|
|`S2b10-012: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/ProofAudit.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b10-012.json) / [stdout](../logs/S2b10-012.stdout) / [stderr](../logs/S2b10-012.stderr)|
|`S2b10-013: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/PackageCheck.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b10-013.json) / [stdout](../logs/S2b10-013.stdout) / [stderr](../logs/S2b10-013.stderr)|
|`S2b10-014: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/audit-output.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b10-014.json) / [stdout](../logs/S2b10-014.stdout) / [stderr](../logs/S2b10-014.stderr)|
|`S2b10-015: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b10-015.json) / [stdout](../logs/S2b10-015.stdout) / [stderr](../logs/S2b10-015.stderr)|
|`S2b10-016: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-10/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b10-016.json) / [stdout](../logs/S2b10-016.stdout) / [stderr](../logs/S2b10-016.stderr)|

001 API成功；002–006失败编译保留，006暴露并先向监管报告终态边界；007修正后成功，008最终21jobs成功。009/010包装测试脚本编译失败保留，013最终21成功/4错误数据检查通过；011局部生成C核查通过。012/014公理审计/解析通过，015/016旧指纹/状态通过。无未完成命令。其它工具轨迹保留于会话，record日志不称完整原始聊天。
