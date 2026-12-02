# 实际变更索引

既有tracked diff为空；本轮代码全为新增untracked文件，不能用git diff为空推定没有实现。完整逐行新增见[code.diff](./code.diff)。旧阶段文件/源码未改。

- [SparseHeapRootRun.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRun.lean)：55行
- [SparseHeapRootEntryRun.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootEntryRun.lean)：82行
- [SparseHeapRootRunSpec.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRunSpec.lean)：126行
- [SparseHeapRootRunFrame.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRunFrame.lean)：142行
- [SparseHeapRootRunExample.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootRunExample.lean)：155行

其它新增为本阶段证据/脚本/原始日志和[devlog](../../../../devlog/2026-12-02-ddf-experiment-s2b11.md)。生成C位于runtime-c，仅归档实际编译输出，不是生产或基线生成物变更。
