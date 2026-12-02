# 命令与退出码

全部18项命令均已完成；每项json保存argv/cwd/UTC/退出码，stdout/stderr为原始内容。最终015构建、016公理审计、017冻结核对、018审计解析均退出0。014缺目标olean失败不算通过；未启动全DDF/全库/LLDB或原生构建。

| 标签 | argv | 退出码 | 原始记录 |
|---|---|---|---|
| S2b3-001 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyAccess"]` | 1 | [json](../logs/S2b3-001.json) / [stdout](../logs/S2b3-001.stdout) / [stderr](../logs/S2b3-001.stderr) |
| S2b3-002 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyAccess"]` | 1 | [json](../logs/S2b3-002.json) / [stdout](../logs/S2b3-002.stdout) / [stderr](../logs/S2b3-002.stderr) |
| S2b3-003 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyAccess"]` | 1 | [json](../logs/S2b3-003.json) / [stdout](../logs/S2b3-003.stdout) / [stderr](../logs/S2b3-003.stderr) |
| S2b3-004 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyAccess"]` | 0 | [json](../logs/S2b3-004.json) / [stdout](../logs/S2b3-004.stdout) / [stderr](../logs/S2b3-004.stderr) |
| S2b3-005 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyInsert"]` | 1 | [json](../logs/S2b3-005.json) / [stdout](../logs/S2b3-005.stdout) / [stderr](../logs/S2b3-005.stderr) |
| S2b3-006 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyInsert"]` | 1 | [json](../logs/S2b3-006.json) / [stdout](../logs/S2b3-006.stdout) / [stderr](../logs/S2b3-006.stderr) |
| S2b3-007 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyInsert"]` | 0 | [json](../logs/S2b3-007.json) / [stdout](../logs/S2b3-007.stdout) / [stderr](../logs/S2b3-007.stderr) |
| S2b3-008 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyInsert"]` | 1 | [json](../logs/S2b3-008.json) / [stdout](../logs/S2b3-008.stdout) / [stderr](../logs/S2b3-008.stderr) |
| S2b3-009 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyExample"]` | 1 | [json](../logs/S2b3-009.json) / [stdout](../logs/S2b3-009.stdout) / [stderr](../logs/S2b3-009.stderr) |
| S2b3-010 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyExample"]` | 1 | [json](../logs/S2b3-010.json) / [stdout](../logs/S2b3-010.stdout) / [stderr](../logs/S2b3-010.stderr) |
| S2b3-011 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyExample"]` | 1 | [json](../logs/S2b3-011.json) / [stdout](../logs/S2b3-011.stdout) / [stderr](../logs/S2b3-011.stderr) |
| S2b3-012 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyExample"]` | 0 | [json](../logs/S2b3-012.json) / [stdout](../logs/S2b3-012.stdout) / [stderr](../logs/S2b3-012.stderr) |
| S2b3-013 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyExample"]` | 1 | [json](../logs/S2b3-013.json) / [stdout](../logs/S2b3-013.stdout) / [stderr](../logs/S2b3-013.stderr) |
| S2b3-014 | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-3/ProofAudit.lean"]` | 1 | [json](../logs/S2b3-014.json) / [stdout](../logs/S2b3-014.stdout) / [stderr](../logs/S2b3-014.stderr) |
| S2b3-015 | `["lake", "build", "CLPoly.Impl.SparseHeapEmptyExample"]` | 0 | [json](../logs/S2b3-015.json) / [stdout](../logs/S2b3-015.stdout) / [stderr](../logs/S2b3-015.stderr) |
| S2b3-016 | `["lake", "env", "lean", "../../docs/research/cav-2027/ddf-collaboration-experiment/S2b-3/ProofAudit.lean"]` | 0 | [json](../logs/S2b3-016.json) / [stdout](../logs/S2b3-016.stdout) / [stderr](../logs/S2b3-016.stderr) |
| S2b3-017 | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-3/stage-audit.py"]` | 0 | [json](../logs/S2b3-017.json) / [stdout](../logs/S2b3-017.stdout) / [stderr](../logs/S2b3-017.stderr) |
| S2b3-018 | `["python3", "docs/research/cav-2027/ddf-collaboration-experiment/S2b-3/audit-output.py"]` | 0 | [json](../logs/S2b3-018.json) / [stdout](../logs/S2b3-018.stdout) / [stderr](../logs/S2b3-018.stderr) |
