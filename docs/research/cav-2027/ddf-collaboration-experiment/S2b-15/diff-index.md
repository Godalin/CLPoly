# S2b-15 实际新增源码

[完整code.diff](code.diff)由make-audit对每个新文件执行git diff --no-index /dev/null生成（退出1为预期新增差异）。以下四个文件未跟踪新增，旧tracked diff空：

- [SearchRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRun.lean)：普通核心及SearchExec。
- [SearchEntryRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchEntryRun.lean)：独立Prefix4/EntryExec与实际四次advance入口。
- [SearchSpec](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchSpec.lean)：同一停止out的Cursor/完整frame/旧heap结构与库存。
- [SearchExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchExample.lean)：复用合法旧满容量例，不改旧fixture。

共267行。附[开发日志](../../../../devlog/2026-12-02-ddf-experiment-s2b15.md)及本目录新证据；没有修改冻结step/旧代码/生产链接/依赖。
