# 新增源码与差异指纹

两个新增独立模块，tracked diff空，冻结step/旧模块/旧交付/生产链接未改。

|源码|行数|SHA256|
|---|---|---|
|[SparseHeapRootFinish.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootFinish.lean)|139|`58517daa824ec937e46a613606c69f1d142e7bf6bade40a332a6ce54641cd942`|
|[SparseHeapRootReturned.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootReturned.lean)|193|`fcc87dc123985d6ea27adca3a6ee6f2a16805259ae014d1e6fb8843fe78e5bc4`|

[完整新增diff](./code.diff)。只证明模型终点三步，不运行循环或更改源算法。
