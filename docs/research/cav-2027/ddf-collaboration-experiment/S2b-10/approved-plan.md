# S2b-10 实现前审定路线

按监管模拟S2b-9/R1授权：Valid是Prop，test包装Nonempty Joint，move/setI/setJ与store/pending携前态真实固定后态等式见证；returned携同一实际out的ReturnView。标签由构造中的真实PC约束，不能任意取phase。

无循环的package函数仅按实际State.i Cell和PC模式匹配取得UInt64 index及权重，错误保留AccessError，不给index默认0；证明字段擦除。权重test3/move2/setI1/setJ4/store2/pending1/returned0，非root PC显式wrongControlPoint模型包装错误。

逐Valid构造反演真实step等式。test从Joint.locals得到真实i，分0/正，用冻结guard/后缀等式；其它PC直接复用真实固定后态转移。next重建Valid，returned建Final。每条next在同一实际i/weight上的字典序下降：setI使用真实旧j parent_lt，其余i不变、weight下降。package成功和Valid索引合法性独立证明，不假设访问成功或未来下降。

字典序/InvImage/WellFounded API先核查签名，证明纯数据封装关系良基。所有ghost见证只在Prop证明中消去，普通package不读取Joint/choice。无递归runner/fuel/partial/sorry/axiom，不改冻结step/旧材料/生产链接。初始化建立test Valid；最后递归组合仍另审。

5.6仅用户报告，精确实际配置未知；审批分解贡献归监管模拟反馈，不归真人/历史作者。

## 编码中终态边界核对（先报告，再修正）

冻结SparseHeapStep的returned PC再次transition会wrongControlPoint；前一步已经给Outcome.returned。原实现尝试的“Valid终态再次step自返”不成立，006编译失败保留。已queue监管（message ID 54ad9c6d-187b-486c-828b-4322408e7eb0）报告：精确区分Active仅六个活动PC，Final绑定实际ReturnView，Valid=Active∨Final；progress/不fault/下降只对Active，returned不再调用step。这落实原审批的活动态/终态边界，不增调用者未来可达/终止前提，不改冻结step或返回规约。
