# S2b-16 实际新增源码

四个未跟踪新增文件，共614行；[完整code.diff](code.diff)由make-audit调用git diff --no-index /dev/null生成，退出1为预期新增差异。没有改冻结旧源码/step/生产链接。

- [SlotInit](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotInit.lean)：GrowthLayout、strict与4条实际转移。
- [SlotFirst](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotFirst.lean)：首次实际关系/ledger和必要路径引理。
- [ZeroExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotZeroExample.lean)：新独立零搬移fixture与可满足性。
- [MoveExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotMoveExample.lean)：新独立待搬移fixture与可满足性。

[开发日志](../../../../devlog/2026-12-02-ddf-experiment-s2b16.md)及本目录只新增证据。两个fixture沿用已核实的构造模式、各自新建，未改变冻结满容量旧例。
