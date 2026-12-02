# S2b-14 / R1 已批草稿与贡献归因

依据先于本轮形式化收到的“监管 Agent 模拟审查 — S2b-13 / 第1轮”精确授权。本页是落盘对应摘要，不冒充审批原始会话或原始时间。自然语言分解和审批补充贡献归监管 Agent 模拟，不是真人或历史作者贡献。

1. Active 只包 parentTest/update 的 Nonempty Cursor；Stopped 只包 equal 的 Cursor，其字段已经含实际 key≤当前 bucket、path/passed。两者按真实 PC 不相交。Stopped 不是 helper returned，不对它证明 step 进展或下降。
2. package 先实际匹配 i1 Cell，再匹配实际 PC，保存同一个 State/UInt64 和 test/update/stopped 数据标签；缺失/释放/移动/错误 PC 显式 error。证明等式只绑定这些字段，可擦除。weight 为 test=1，其余0。此函数不访问 ghost Entry/owner/bucket、不做内存查找；原有 rank 观察与新 measure 对齐，标签区分 update 和 stopped。
3. Active.test 消去 Cursor，仅在 Prop 中按实际源码比较对应的 key 不等式分类；已有 true_step/false_step 给唯一实际 Outcome.next。真分支用 updateCursor 和同 i1 降 phase；假分支用 equalCursor 成为 Stopped。update 用 update_step/nextCursor 和已证 update_decreases，phase 升回1但索引严格降。不输入后态关系或下降假设。
4. next_valid 用 Outcome.next 构造子单射把上述见证绑定实际 out。invalidModel/returned 与该 next 不相交。实际 package 结果也用 Except.ok 单射固定；仅当后继 Active 时得到真实 Before，不对 Stopped 递归。
5. Before 是实际二元秩的 Prod.Lex(<,<)逆像；锁定 Prod.lex/InvImage.wf 给良基性。Certified 只附 Active 的 Prop 证据，不能以 ghost Cursor 生成运行 State。四步入口复用冻结 four_steps，并将同一 testState 的 initialized 包装为 Active；没有未来终止/后态不变量输入。
6. 新有限检查复用既有满旧容量、offset1、new.next 未初始化的 ParentExample；固定9次真实 step 到 parentEqual，然后停止。检查六个活动/停止观察和 missing/moved/released/unsupported PC；不是搜索 runner、native 仿真或整个 helper。

本轮仅新增独立模块；不改任何冻结源码/生产链接，不实现递归 runner 或 equal-parent 返回组合。下一版 runner 仅写设计，待监管审定。
