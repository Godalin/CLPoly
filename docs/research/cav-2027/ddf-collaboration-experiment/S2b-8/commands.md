# 实际命令与退出码

所有命令完成。真实argv/cwd/UTC/退出码及stdout/stderr保留，失败不计成功。

|命令|cwd|退出码|原始日志|
|---|---|---|---|
|`S2b8-001: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-8/API.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b8-001.json) / [stdout](../logs/S2b8-001.stdout) / [stderr](../logs/S2b8-001.stderr)|
|`S2b8-002: lake build CLPoly.Impl.SparseHeapRootFinish`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b8-002.json) / [stdout](../logs/S2b8-002.stdout) / [stderr](../logs/S2b8-002.stderr)|
|`S2b8-003: lake build CLPoly.Impl.SparseHeapRootReturned`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b8-003.json) / [stdout](../logs/S2b8-003.stdout) / [stderr](../logs/S2b8-003.stderr)|
|`S2b8-004: lake build CLPoly.Impl.SparseHeapRootReturned`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b8-004.json) / [stdout](../logs/S2b8-004.stdout) / [stderr](../logs/S2b8-004.stderr)|
|`S2b8-005: lake build CLPoly.Impl.SparseHeapRootReturned`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|1|[元数据](../logs/S2b8-005.json) / [stdout](../logs/S2b8-005.stdout) / [stderr](../logs/S2b8-005.stderr)|
|`S2b8-006: lake build CLPoly.Impl.SparseHeapRootReturned`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b8-006.json) / [stdout](../logs/S2b8-006.stdout) / [stderr](../logs/S2b8-006.stderr)|
|`S2b8-007: lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-8/ProofAudit.lean`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup/proof/lean`|0|[元数据](../logs/S2b8-007.json) / [stdout](../logs/S2b8-007.stdout) / [stderr](../logs/S2b8-007.stderr)|
|`S2b8-008: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-8/audit-output.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b8-008.json) / [stdout](../logs/S2b8-008.stdout) / [stderr](../logs/S2b8-008.stderr)|
|`S2b8-009: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-8/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b8-009.json) / [stdout](../logs/S2b8-009.stdout) / [stderr](../logs/S2b8-009.stderr)|
|`S2b8-010: python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-8/stage-audit.py`|`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`|0|[元数据](../logs/S2b8-010.json) / [stdout](../logs/S2b8-010.stdout) / [stderr](../logs/S2b8-010.stderr)|

001 API成功；002中间目标成功；003/005为编译失败；004退出0但含警告。006最终目标18jobs无警告成功；007审计、008解析、009/010旧清单/状态成功。003派生uses-sorry警告对应失败编译，没有添加source sorry，最终007/008无sorryAx。没有未完成命令。其它文件读写轨迹保留于会话，record不称完整原始聊天。
