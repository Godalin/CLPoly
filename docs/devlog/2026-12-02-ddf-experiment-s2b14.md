# 2026-12-02 DDF协作实验 S2b-14

本轮按S2b-13监管Agent模拟反馈批准的路线，新增搜索活动/停止Prop、实际i1/PC包装、逐真实单步保持与活动边字典序下降/WF基础。动机是为后续普通def搜索runner建立不依赖ghost运行数据的接口；本轮没有递归执行器，也不执行parentEqual后续分支。

决策：普通Kind显式区分test/update/stopped，stopped不是helper返回；Cursor只在Prop Nonempty内消去；后态必须由实际step/out及package唯一性绑定；原Parent.Entry不加强容量/终止前提。第一次构建通过后增加rank对应接口，第二次因辅助引理namespace/Kind投影处理失败，退出后修正，第三次通过；数学陈述与前提未改变。全部构建串行，保留失败日志。

涉及文件：[SearchRank](../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRank.lean)、[SearchValid](../../proof/lean/CLPoly/Impl/SparseHeapParentSearchValid.lean)；[阶段证据索引](../research/cav-2027/ddf-collaboration-experiment/S2b-14/README.md)含完整diff、PC表、草稿、原始日志与审计。

## 度量

- 耗时：本轮编号证据起点2026-12-02T09:15:54.232355+00:00至文档记录2026-12-02T09:22:15.311005+00:00，约6.4分钟；不含未编号恢复读写，不声称完整实验总耗时。
- 迭代：3次串行lake build，2成功/1失败；其后API、固定检查、公理审计单列，不混作编译修复轮。
- Lean新增行数：256行，25定理/10定义/3类型。未改冻结源码。
- 对应C++：基线basic.hh parent查找guard/update段（约405–407行）的局部状态/秩接口，不声称新增C++语义仿真。
- 放弃方案：错误namespace改真实SparseHeapEmpty；rank对应从仅简化改实际Kind分情况。未放弃数学路线或加假设。

最终局部构建24jobs成功，固定9次真实next至搜索停止、6分类/6显式错误检查通过；公理38项仅标准propext/Classical.choice/Quot.sound。旧16清单1484项保持。搜索runner/native/Entry真实来源、B02/T01/T12/T13和实际Q/R/DDF仍Open，等待监管模拟审查，不整体通过。模型5.6仅据用户报告，精确配置未知。
