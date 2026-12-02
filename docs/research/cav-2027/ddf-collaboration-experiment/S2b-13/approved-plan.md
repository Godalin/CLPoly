# S2b-13 / R1 已批准自然语言路线与落盘对应

先于本轮形式化的审批是会话收到的《监管Agent模拟审查 — S2b-12 / 第1轮》。本页落盘摘要/对应索引，不把文件创建时间冒作原始审批时间。其精确分解属于监管模拟贡献，不是真人或历史作者发言。

1. 输入同一Parent.Entry的实际Cursor.equal及K=当前真实bucket key；Cursor实际mono/FixedHeap slot与Chain把它落实到parentEqual比较。K<旧root排除a=0，正性由此导出，不作为新增限制。
2. 三条冻结真实step：parentEqual→parentNext（只PC）→parentStore（setNext new,old head）→returned（writeHeap[a]=new）。旧extent和a<n给offset+a可写，不需要增长槽。所有访问成功由实际布局/界/身份解析推出，不输入成功等式或终态Chain。
3. 用真实target成员在原精确owner列表中分出pre/target/post。完整域Nodup给其余成员index≠a。setNext前完整old owners+loose new；之后owners=pre++post、candidate=new::oldtarget.members、loose=[]；旧target从owner取出，不能重计。原物理heap[a]仍旧head，candidate不是旧槽所有者。
4. 通用slot级setNext/Chain归纳保持旧链；fresh保证new不在旧成员，Chain.cons建立新链。writeAt a后恢复pre++(a,newBucket)::post，不排序真实heap或ghost owner列表。map fst直接给精确domain列表；库存Perm独立用append/Perm，Nodup由原成员加fresh导出。
5. 返回key沿同索引对应原key，所有旧父子边组合回固定[]序，无key互异假设。新Node只next变化；任意非new原解析Node完整字段保持，包括同allocation其它offset；无关对象/heap槽/metadata/caller及size保留。同一ReturnSpec.actual绑定所有结论，终态不再step。
6. 内部Segment只是布局/列表拆分的派生证明呈现。公开segment_of_cursor仅从原Cursor与相等条件构造，不把Segment当新的调用侧假设。其存在见证及bucket选择只在Prop证明里，不是runner计算数据。三步输出由冻结step等式固定。
7. 合法例a=1、heap offset1且满旧容量、旧目标链两节点、新旧同allocation不同offset、新next未初始化。仅固定3真实调用检查next/next/returned；无runner/native/slot或DDF扩展。

已核查API见002。最初List.Perm.middle/List.nodup_map_on不存在，未作为依赖；改实际perm_append_comm/append_left/append_right。数学路线与前提不变，失败保留。
