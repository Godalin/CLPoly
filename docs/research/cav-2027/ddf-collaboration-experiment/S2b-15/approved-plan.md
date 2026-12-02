# S2b-15 / R1 修正版路线（先于本轮形式化落盘）

审批依据：会话收到的监管Agent模拟审查 S2b-14/R1。以下前缀组合修正及精确分解归监管模拟贡献，不是真人或历史作者贡献。

1. 核心普通def只输入实际Ranked及Active Prop；唯一step计算本轮Outcome。next只package实际out，再按实际Kind test/update递归同一q，stopped立刻返回同一out；其余Outcome作为unexpected原样保存。合法包装错误用矛盾排除，不造默认状态。
2. 当前Active及next_valid给后继Valid。真实标签非stopped排除Stopped，得到Active；用actual_next_rank证明相同实际q/p下降。终止关系是(indexNat,weight)的Nat Lex，无外部终止或容量前提。
3. SearchExec仅描述核心：最后真实next到Stopped；继续边真实next到Active再接尾链。良基归纳按真实运行归约方程给同一out的stopped/Stopped/SearchExec。不得执行parentEqual后任何step。
4. **修正旧草稿组合漏洞**：新增独立Prefix4，四条实际next依次连接initial/equalGuard/rootGuard/parentInit/实际mid。中间三态不要求Active，也不扩大Active。EntryExec为存在实际mid，Prefix4 initial mid与SearchExec mid out；不能将前缀强塞进SearchExec.active规则。
5. 普通四次advance每次只把真实next传给下一step，其它Outcome原样传播；在实际第四步mid上package后调用核心。ghost testState仅用于证明transport，不能作运行数据。Entry+insertEnter给前缀成功/初始Active，不加未来证明参数。
6. 同一Stopped out取Cursor.equal恢复bound/path/passed/K≤实际key、完整只读frame/new.next原Cell、原heap Ownership/固定[]序和库存加loose new。不声称i1保持初值。
7. 只新建模块/测试，旧源码冻结。串行构建/公理含run.eq_def；合法full-capacity offset1多轮例与冻结step独立有限重放比较整个State，监控耗尽只报失败。归档实际生成C调用图，区分reduced/wrapper/fixture，检查ghost不驱动计算，不声称编译器证明。

本轮不组合equal-parent、不实现slot/extract/native/主五参/DDF链接。Entry真实来源、原始代数和生成闭包等仍Open。模型5.6仅据用户报告，精确配置未知。
