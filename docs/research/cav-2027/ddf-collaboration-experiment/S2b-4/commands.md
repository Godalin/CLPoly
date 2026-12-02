# 命令矩阵

19项命令全部完成；每项json保存实际argv/cwd/UTC/退出码，stdout/stderr为原始流。最后016构建、017公理审计、018冻结核对、019输出核对退出0；其它成功是当时子集进展，失败均保留且不计通过。没有全DDF/全库/LLDB/native构建。

| 标签 | argv | 退出码 | 原始记录 |
|---|---|---|---|
| S2b4-001 | `["lake", "build", "CLPoly.Impl.SparseHeapNextTransport"]` | 1 | [json](../logs/S2b4-001.json) / [stdout](../logs/S2b4-001.stdout) / [stderr](../logs/S2b4-001.stderr) |
| S2b4-002 | `["lake", "build", "CLPoly.Impl.SparseHeapNextTransport"]` | 1 | [json](../logs/S2b4-002.json) / [stdout](../logs/S2b4-002.stdout) / [stderr](../logs/S2b4-002.stderr) |
| S2b4-003 | `["lake", "build", "CLPoly.Impl.SparseHeapNextTransport"]` | 0 | [json](../logs/S2b4-003.json) / [stdout](../logs/S2b4-003.stdout) / [stderr](../logs/S2b4-003.stderr) |
| S2b4-004 | `["lake", "build", "CLPoly.Impl.SparseHeapNextTransport"]` | 1 | [json](../logs/S2b4-004.json) / [stdout](../logs/S2b4-004.stdout) / [stderr](../logs/S2b4-004.stderr) |
| S2b4-005 | `["lake", "build", "CLPoly.Impl.SparseHeapNextTransport"]` | 0 | [json](../logs/S2b4-005.json) / [stdout](../logs/S2b4-005.stdout) / [stderr](../logs/S2b4-005.stderr) |
| S2b4-006 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRoot"]` | 0 | [json](../logs/S2b4-006.json) / [stdout](../logs/S2b4-006.stdout) / [stderr](../logs/S2b4-006.stderr) |
| S2b4-007 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRoot"]` | 1 | [json](../logs/S2b4-007.json) / [stdout](../logs/S2b4-007.stdout) / [stderr](../logs/S2b4-007.stderr) |
| S2b4-008 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRoot"]` | 1 | [json](../logs/S2b4-008.json) / [stdout](../logs/S2b4-008.stdout) / [stderr](../logs/S2b4-008.stderr) |
| S2b4-009 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRoot"]` | 0 | [json](../logs/S2b4-009.json) / [stdout](../logs/S2b4-009.stdout) / [stderr](../logs/S2b4-009.stderr) |
| S2b4-010 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRoot"]` | 1 | [json](../logs/S2b4-010.json) / [stdout](../logs/S2b4-010.stdout) / [stderr](../logs/S2b4-010.stderr) |
| S2b4-011 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRoot"]` | 1 | [json](../logs/S2b4-011.json) / [stdout](../logs/S2b4-011.stdout) / [stderr](../logs/S2b4-011.stderr) |
| S2b4-012 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRootExample"]` | 1 | [json](../logs/S2b4-012.json) / [stdout](../logs/S2b4-012.stdout) / [stderr](../logs/S2b4-012.stderr) |
| S2b4-013 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRootExample"]` | 1 | [json](../logs/S2b4-013.json) / [stdout](../logs/S2b4-013.stdout) / [stderr](../logs/S2b4-013.stderr) |
| S2b4-014 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRootExample"]` | 0 | [json](../logs/S2b4-014.json) / [stdout](../logs/S2b4-014.stdout) / [stderr](../logs/S2b4-014.stderr) |
| S2b4-015 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRootExample"]` | 1 | [json](../logs/S2b4-015.json) / [stdout](../logs/S2b4-015.stdout) / [stderr](../logs/S2b4-015.stderr) |
| S2b4-016 | `["lake", "build", "CLPoly.Impl.SparseHeapEqualRootExample"]` | 0 | [json](../logs/S2b4-016.json) / [stdout](../logs/S2b4-016.stdout) / [stderr](../logs/S2b4-016.stderr) |
| S2b4-017 | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-4/ProofAudit.lean"]` | 0 | [json](../logs/S2b4-017.json) / [stdout](../logs/S2b4-017.stdout) / [stderr](../logs/S2b4-017.stderr) |
| S2b4-018 | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-4/stage-audit.py"]` | 0 | [json](../logs/S2b4-018.json) / [stdout](../logs/S2b4-018.stdout) / [stderr](../logs/S2b4-018.stderr) |
| S2b4-019 | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-4/audit-output.py"]` | 0 | [json](../logs/S2b4-019.json) / [stdout](../logs/S2b4-019.stdout) / [stderr](../logs/S2b4-019.stderr) |
