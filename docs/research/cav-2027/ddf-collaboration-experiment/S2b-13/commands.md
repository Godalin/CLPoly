# 编号命令矩阵

元数据保存精确argv/cwd/UTC起止/退出码，stdout/stderr逐字保留。矩阵只列recorder命令，其它初始状态/文件读写工具轨迹在会话中，不称完整原始会话。构建均串行，退出后才改输入；失败不算通过。

|命令|退出码|状态|开始UTC|argv可读展开|原始证据|
|---|---|---|---|---|---|
|s2b13-001-api|1|失败，非通过|2026-12-02T08:30:21.273942+00:00|`lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/API.lean`|[元数据](../logs/s2b13-001-api.json) / [stdout](../logs/s2b13-001-api.stdout) / [stderr](../logs/s2b13-001-api.stderr)|
|s2b13-002-api|0|完成：退出0|2026-12-02T08:33:22.838086+00:00|`lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/API.lean`|[元数据](../logs/s2b13-002-api.json) / [stdout](../logs/s2b13-002-api.stdout) / [stderr](../logs/s2b13-002-api.stderr)|
|s2b13-003-build|0|完成：退出0|2026-12-02T08:34:05.715079+00:00|`lake build CLPoly.Impl.SparseHeapEqualParent`|[元数据](../logs/s2b13-003-build.json) / [stdout](../logs/s2b13-003-build.stdout) / [stderr](../logs/s2b13-003-build.stderr)|
|s2b13-004-build|1|失败，非通过|2026-12-02T08:35:41.585006+00:00|`lake build CLPoly.Impl.SparseHeapEqualParentOwnership`|[元数据](../logs/s2b13-004-build.json) / [stdout](../logs/s2b13-004-build.stdout) / [stderr](../logs/s2b13-004-build.stderr)|
|s2b13-005-build|0|完成：退出0|2026-12-02T08:38:52.183487+00:00|`lake build CLPoly.Impl.SparseHeapEqualParentReturn`|[元数据](../logs/s2b13-005-build.json) / [stdout](../logs/s2b13-005-build.stdout) / [stderr](../logs/s2b13-005-build.stderr)|
|s2b13-006-build|0|完成：退出0|2026-12-02T08:41:56.551969+00:00|`lake build CLPoly.Impl.SparseHeapEqualParentBridge`|[元数据](../logs/s2b13-006-build.json) / [stdout](../logs/s2b13-006-build.stdout) / [stderr](../logs/s2b13-006-build.stderr)|
|s2b13-007-build|1|失败，非通过|2026-12-02T08:44:22.002813+00:00|`lake build CLPoly.Impl.SparseHeapEqualParentExample`|[元数据](../logs/s2b13-007-build.json) / [stdout](../logs/s2b13-007-build.stdout) / [stderr](../logs/s2b13-007-build.stderr)|
|s2b13-008-build|0|完成：退出0|2026-12-02T08:47:07.434052+00:00|`lake build CLPoly.Impl.SparseHeapEqualParentExample`|[元数据](../logs/s2b13-008-build.json) / [stdout](../logs/s2b13-008-build.stdout) / [stderr](../logs/s2b13-008-build.stderr)|
|s2b13-009-local-check|0|完成：退出0|2026-12-02T08:49:38.872412+00:00|`lake env lean --run ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/EqualParentCheck.lean`|[元数据](../logs/s2b13-009-local-check.json) / [stdout](../logs/s2b13-009-local-check.stdout) / [stderr](../logs/s2b13-009-local-check.stderr)|
|s2b13-010-build|0|完成：退出0|2026-12-02T08:53:12.426368+00:00|`lake build CLPoly.Impl.SparseHeapEqualParentExample`|[元数据](../logs/s2b13-010-build.json) / [stdout](../logs/s2b13-010-build.stdout) / [stderr](../logs/s2b13-010-build.stderr)|
|s2b13-011-audit|0|完成：退出0|2026-12-02T08:54:46.316293+00:00|`lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/ProofAudit.lean`|[元数据](../logs/s2b13-011-audit.json) / [stdout](../logs/s2b13-011-audit.stdout) / [stderr](../logs/s2b13-011-audit.stderr)|
|s2b13-012-audit-parse|0|完成：退出0|2026-12-02T08:56:01.942303+00:00|`python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/audit-output.py`|[元数据](../logs/s2b13-012-audit-parse.json) / [stdout](../logs/s2b13-012-audit-parse.stdout) / [stderr](../logs/s2b13-012-audit-parse.stderr)|
|s2b13-013-integrity|0|完成：退出0|2026-12-02T08:56:02.084423+00:00|`python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/stage-audit.py`|[元数据](../logs/s2b13-013-integrity.json) / [stdout](../logs/s2b13-013-integrity.stdout) / [stderr](../logs/s2b13-013-integrity.stderr)|
|s2b13-014-final-state|0|完成：退出0|2026-12-02T08:59:52.487179+00:00|`python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-13/stage-audit.py`|[元数据](../logs/s2b13-014-final-state.json) / [stdout](../logs/s2b13-014-final-state.stdout) / [stderr](../logs/s2b13-014-final-state.stderr)|
