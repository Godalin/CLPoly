# 完整 root-sift 有序性恢复草稿 v4（待审，未形式化）

本轮已形式化的只是一轮结构/库存/frame/下降，不含下面的路径不变量保持、有序性恢复或循环终止。下述是对S2b-2 v3路线的实验Agent细化；单轮审批及hole/phase分解贡献仍归监管模拟反馈。本草稿不自动授权后续证明。

## 1. 固定入口地图与路径

以root分支增长前n个bucket的完整heap为H₀，索引[0,n)，n>0；映射H₀(k)必须从真实入口Ownership/slot观察唯一确定，不能每轮任意重新选择。原heap有固定[]例外集的父≥子边，新节点key K>H₀(0).key，且new不属于任何原成员。heap增长后size=n+1，虚拟新槽n是hole，new仍loose，物理新槽可未初始化。

定义路径x₀=n，xₜ₊₁=p(xₜ)=(xₜ−1)/2，直到xᵣ=0。路径关系应以已定义UpPath及源机器parent观察连接，另证明正数段严格下降/无重复、相邻真实parent关系和有限性。此处仅给关系，不新增run。n+1和分配extent要从调用侧实际成功增长/分配导出；不能把无来源长度界写成已证原输入域。

在已完成s次copy的稳定边界，logical hole=xₛ。已搬路径x₀..xₛ₋₁上的bucket在位置xₜ严格对应入口H₀(xₜ₊₁)；其余选中索引k（不在已搬路径，也非hole）严格对应H₀(k)。x₀=n不在入口域，其余xₜ<n。所有链成员/字段通过实际复制frame保持。物理旧槽不擦除，尤其当前hole可保留刚搬走bucket的旧指针，但不计owner。

这个“入口H₀到当前索引”的固定映射必须加入完整不变量；单独的当前OrderedOutside不能控制hole的子边，因此不足以推出下一copy有序。已搬前缀、未搬后缀和所有未搬子树的身份/slot映射应分开记录，不能只记录UpPath的数字祖先。

## 2. 各PC的路径阶段和允许边

- rootInitI/rootIncrement/rootInitJ：分开记录i=n、size由n到n+1、j=机器parent(n)的完成时点；增长后未写入新槽前先建立H₀图与s=0/hole n。
- rootTest/rootMove：稳定s，i=xₛ、i>0才读j=xₛ₊₁。现有选中owner边的例外集合固定为[]；唯一缺少的边是端点为hole的边，它们不属于选中域。未搬源xₛ₊₁仍为H₀(xₛ₊₁)。new未写入heap。
- rootSetI（copy已完成）：逻辑hole已经xₛ₊₁，局部i仍xₛ、j=xₛ₊₁；已搬前缀长度变s+1，保存copy实际destination/source见证。物理两个槽可相同，但source不再owner。此时路径映射按s+1，不许仍按旧s计数。
- rootSetJ：局部i已经xₛ₊₁，j仍为旧source；映射不变；更新j=机器parent(旧source)。若i=0，合法回绕值保留，下一rootTest先读i后直接退出。
- rootStore：稳定终点hole0，所有旧bucket沿路径/原地的映射已确定；写heap0=new后成为pendingNew，暂仍loose且不要求旧next初始化。
- rootNext：new.next=null完成后建立单节点new Chain，owner0纳入new，loose清空。容量域[0,n+1)完整。

这里的“例外集合=[]”仅是待证目标，不能作为本轮或未来每步结论的假设。若工程上引入边条件中间谓词，集合必须固定为由当前hole决定的缺边，不能任意扩大exceptionalChildren以隐藏困难。

## 3. 正copy的边分类证明

令本轮destination=d=xₛ，source=a=xₛ₊₁=p(d)，搬运key为H₀(a).key。旧逻辑hole=d，新hole=a。本轮已证明物理copy、逻辑索引迁移、链/库存/frame；以下边证明还没有形式化：

1. 与d及其邻域无关的选中父子边，slot映射不变，沿用先前边不等式。与新hole a相接的边不在逻辑owner域中，物理旧值不引入边。
2. 若s=0，d=n是新增叶槽，没有活跃子槽，搬来的H₀(a)无需证明子边；父a成为hole。
3. 若s>0，路径上的d的一个子节点是xₛ₋₁，它当前持H₀(d)。原入口边a→d给H₀(a)≥H₀(d)，所以新父d支配该已搬子bucket。
4. d的另一个活跃子t若不在已搬路径，当前仍是H₀(t)。原入口边d→t给H₀(d)≥H₀(t)，结合a→d得到新父H₀(a)≥H₀(t)。必须从路径唯一性证明t确实未搬；不能猜测“旁边子树不变”。
5. d自身的父是a，已成为新hole，所以没有尚需证明的已选父→d边。任何未搬祖先/侧子树仍由入口固定图和此前稳定映射保持。

这些分类对稳定rootTest和copy后rootSetI均适用，因为逻辑hole在copy时迁移。setI/setJ不改内存或逻辑映射，边关系随之transport。

## 4. 填root与new链

最终hole0时，所有选中bucket都来自H₀；特别root的每个活跃子bucket是入口某路径节点/原子树根。需单独证明H₀(0)支配所有入口路径节点（沿祖先链传递），以及根子槽的具体来源。K>H₀(0)推出new填root后支配两个活跃子key，其他选中边不变。new.next未写之前用pendingNew/loose计数，不能构造Chain；next=null后用实际节点解析和Chain.nil/cons建立单节点owner0。

库存由本轮relocate_inventory沿copy链组合，加上最后new从loose归owner得到oldMembers++[new]；当前物理重复槽从不重复计入。完整最后返回还需要固定分配/offset/size关系与caller frame，不能只给抽象存在的正确heap。

## 5. 终止及依赖核查状态

局部parent_machine/parentNat_lt和本轮actual_index_decreases已核查。未来root循环可用(i,phase)候选：rootTest3→rootMove2→rootSetI1；setI使第一分量下降，rootSetJ4→rootTest3。i=0后j的unused wrap不参与rank或解引用。该组合和WF执行器本轮未获授权，未实现。

已核实：真实copy/frame/索引domain/库存、机器parent观察、正数下降、零wrap跳出、List排列/Nodup、冻结UpPath数据定义。待核实的具体Lean API和待证明引理：UpPath成员/唯一性与prefix分解；p(t)=d蕴含t为2d+1或2d+2的算术分解；入口H₀查找唯一性/路径slot地图transport；未搬侧子树不交与边分类；K>根→最终根子支配。不得把这些路径写成已完成，也不以本轮无heap序前提的结构定理替代它们。
