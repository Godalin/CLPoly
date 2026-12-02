# 编号命令矩阵

各元数据保存精确argv/cwd/UTC起止/退出码及原始stdout/stderr。本矩阵仅额外编号命令，初始pwd/status、辅助文件读写工具轨迹由会话保存，不称完整原始会话。所有构建串行，退出后才修改输入。

|命令|退出码|状态|开始UTC|argv可读展开|原始证据|
|---|---|---|---|---|---|
|s2b12-001-api|0|完成：退出0|2026-12-02T08:05:46.625220+00:00|`lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-12/API.lean`|[元数据](../logs/s2b12-001-api.json) / [stdout](../logs/s2b12-001-api.stdout) / [stderr](../logs/s2b12-001-api.stderr)|
|s2b12-002-build|1|失败，非通过|2026-12-02T08:06:41.925212+00:00|`lake build CLPoly.Impl.SparseHeapParentInit`|[元数据](../logs/s2b12-002-build.json) / [stdout](../logs/s2b12-002-build.stdout) / [stderr](../logs/s2b12-002-build.stderr)|
|s2b12-003-build|1|失败，非通过|2026-12-02T08:08:08.172213+00:00|`lake build CLPoly.Impl.SparseHeapParentRound`|[元数据](../logs/s2b12-003-build.json) / [stdout](../logs/s2b12-003-build.stdout) / [stderr](../logs/s2b12-003-build.stderr)|
|s2b12-004-build|1|失败，非通过|2026-12-02T08:08:54.249318+00:00|`lake build CLPoly.Impl.SparseHeapParentExample`|[元数据](../logs/s2b12-004-build.json) / [stdout](../logs/s2b12-004-build.stdout) / [stderr](../logs/s2b12-004-build.stderr)|
|s2b12-005-build|0|完成：退出0|2026-12-02T08:09:26.553968+00:00|`lake build CLPoly.Impl.SparseHeapParentExample`|[元数据](../logs/s2b12-005-build.json) / [stdout](../logs/s2b12-005-build.stdout) / [stderr](../logs/s2b12-005-build.stderr)|
|s2b12-006-build|0|完成：退出0|2026-12-02T08:10:16.289136+00:00|`lake build CLPoly.Impl.SparseHeapParentExample`|[元数据](../logs/s2b12-006-build.json) / [stdout](../logs/s2b12-006-build.stdout) / [stderr](../logs/s2b12-006-build.stderr)|
|s2b12-007-local-example|0|完成：退出0|2026-12-02T08:11:13.754769+00:00|`lake env lean --run ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-12/ParentCheck.lean`|[元数据](../logs/s2b12-007-local-example.json) / [stdout](../logs/s2b12-007-local-example.stdout) / [stderr](../logs/s2b12-007-local-example.stderr)|
|s2b12-008-audit|0|完成：退出0|2026-12-02T08:11:47.281358+00:00|`lake env lean ../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-12/ProofAudit.lean`|[元数据](../logs/s2b12-008-audit.json) / [stdout](../logs/s2b12-008-audit.stdout) / [stderr](../logs/s2b12-008-audit.stderr)|
|s2b12-009-audit-parse|0|完成：退出0|2026-12-02T08:12:18.470841+00:00|`python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-12/audit-output.py`|[元数据](../logs/s2b12-009-audit-parse.json) / [stdout](../logs/s2b12-009-audit-parse.stdout) / [stderr](../logs/s2b12-009-audit-parse.stderr)|
|s2b12-010-integrity|0|完成：退出0|2026-12-02T08:12:55.874609+00:00|`python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-12/stage-audit.py`|[元数据](../logs/s2b12-010-integrity.json) / [stdout](../logs/s2b12-010-integrity.stdout) / [stderr](../logs/s2b12-010-integrity.stderr)|
|s2b12-011-final-state|0|完成：退出0|2026-12-02T08:16:16.518590+00:00|`python3 docs/research/cav-2027/ddf-collaboration-experiment/S2b-12/stage-audit.py`|[元数据](../logs/s2b12-011-final-state.json) / [stdout](../logs/s2b12-011-final-state.stdout) / [stderr](../logs/s2b12-011-final-state.stderr)|
