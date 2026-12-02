# 新增源码与差异指纹

仅下列3个新增文件，tracked diff空；冻结step/旧交付和生产链接未改。

|源码|行数|SHA256|
|---|---|---|
|[SparseHeapPath.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapPath.lean)|167|`7bbf55a51881992cb09d582a7bf8945d5afeabc59ddd52a367d1fb676c73fd18`|
|[SparseHeapFixedMap.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapFixedMap.lean)|80|`85d0100f0d773c66174922124af9ad2c8e33a2c5b0bc213a17cd9cbd16b7d776`|
|[SparseHeapRootInvariant.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootInvariant.lean)|227|`9f3c564d8c7e14741e1d0e42a1f5e21d355638131b80d3e89560b05b2e9e0e04`|

完整新增差异见[code.diff](./code.diff)。ghost路径/查找不是执行runner；候选Joint没有已证保持结论。
