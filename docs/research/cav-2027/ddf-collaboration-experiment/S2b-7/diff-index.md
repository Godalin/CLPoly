# 新增源码与差异指纹

仅3个新增未跟踪模块；tracked diff空，冻结step/旧证据/生产链接未改。

|源码|行数|SHA256|
|---|---|---|
|[SparseHeapProgress.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapProgress.lean)|105|`4aa8058bdeaf03d97941389a83c5077b40f38c3fd7f099409d440f4943a7d5be`|
|[SparseHeapMapOrder.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapMapOrder.lean)|48|`fa56f7bba0490a61964452e9b7c023028bdc90f17ed4762e6a2f61615a910545`|
|[SparseHeapJointRound.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapJointRound.lean)|262|`4106593963591fc54a2d159add4c4252068aeb5f14abdd89557baa034d6e49d0`|

[全部新增diff](./code.diff)。noncomputable仅ghost关系构造，没有新执行runner或生产算法替代。
