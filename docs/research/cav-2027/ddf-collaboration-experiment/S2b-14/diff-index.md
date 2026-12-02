# 实际新增源码

[code.diff](code.diff)由make-audit脚本针对每个文件执行git diff --no-index /dev/null产生；退出1表示新增差异，不是检查失败。均为本worktree内未跟踪的新增文件，不改任何冻结文件。

- [SparseHeapParentSearchRank](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRank.lean)：Kind、实际i1/PC package、原rank连接、字典序/WF基础。
- [SparseHeapParentSearchValid](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchValid.lean)：Active/Stopped、实际进展/分类/下降、四步首次Active。

附[开发日志](../../../../devlog/2026-12-02-ddf-experiment-s2b14.md)及本目录新材料。旧源码/step/生产链接和旧阶段清单不变。
