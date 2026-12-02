# S2b-11 / R1 审批来源与证明分解

来源：本子会话收到的《监管 Agent 模拟审查 — S2b-10 / 第1轮》。批准普通可执行def root核心、真实六步入口组合与完整模型执行/返回规约；这一精确分解属于监管Agent模拟贡献，不归为真人或历史作者。原始消息保留于会话；此页是实施对应摘要，不冒称完整原始会话。

授权边界：冻结step/旧源码/交付/生产链接不改；不扩到其它helper/native/主除法/DDF。无fuel/partial/sorry/axiom或noncomputable runner。不新增调用侧未来终止/后态成功假设。

## 已批准路线与实际细化

1. 核心每轮真实step p.state一次。next只使用真实out的package结果q；Active的擦除证明连接q.state并给实际字典序下降。package.error在合法next上与packaged矛盾；invalidModel/returned原样传播，不伪造正常返回。终态立即退出。
2. 用实际(indexNat,weight)上的已证Before，以普通def termination_by建立递归；run.eq_def保留每次真实计算后继。按before_wf归纳，next接实际后继的有限Executes，returned构造最后一条真实step，invalid分支由not_invalid排除。ghost仅消去到Prop证明，不挑运行数据。
3. 固定六次advance：仅对真实.next State调用step，其它Outcome不改。six_steps等式证明合法入口每次均.next，同一实际sixCalls结果再package/run。不存在把testState直接放入执行实现的捷径。
4. Final携同一out的ReturnView；Joint的caller/节点表/对象frame连接原入口。old_node_full先由原解析恢复NodeFacts，再以实际ID投影/节点表相同输送到终点，最后接真实setNext的槽分离。新节点的全部原字段由实际双解析唯一性连接，最终仅next=null；不是额外输入终态frame。
5. 区间外heap槽另沿真实Executes归纳。test/setI/setJ和next置链不改指针槽；copy只改offset+i（0<i≤n）；store只改offset。外部槽k<offset或offset+n+1≤k从每条真实step导出不变，next接归纳假设。此为完整frame的组合细化，不强化Entry，不要求任意裸Joint已保存区间外槽。
6. 例子形式化Entry真实可满足性；普通runner实际执行，与独立冻结step有限重放整个State相等。有限监控耗尽报失败，不作为runner预算。既有生产trace仅比较共同投影，保留offset/容量/旧next差异。
7. 核查生成C reduced root/core函数和传递CLPoly调用图；generic wrapper保留但不读取Entry/证明参数。正常路径只State/Ranked→step/package。核查实际例子的result初始化调用root reduced函数，不计算Entry来产生结果。此为生成代码检查，不是编译器正确性证明。

没有改变已审数学陈述/纯模型Entry前提或冻结语义。原生地址/allocator/ABI/微步、其它helper和DDF仍独立Open。
