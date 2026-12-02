# 后续slot联合不变量与保持草稿（本轮未形式化，待监管审查）

本草稿沿监管S2b-15/R1审定的slot路线展开。当前代码只到首次slotTest，不执行它。以下是拟证明的分解与接口，不把分解或已核查API计为完成的保持/终止证明。

## 固定入口、路径与真实桶地图

固定原Entry e、旧n、原真实owners及唯一旧bucket图H₀(k)，仅对k<n定义。停止Cursor给a、完整P=[n]++passed++[a]，H₀(a).key>K，passed每项H₀(k).key<K。K≠与停止≤组合给严格<；不需要key互异。n是虚拟新槽，不能取H₀(n)。增长布局只对当前分支声明，真实分配/调用来源仍Open。

将passed拆成processed++remaining。processed记录**已经复制的source索引**，不是执行列表；初始为空。hole d：processed空时d=n，非空时为其最后一项。下一source j：remaining非空时为其head，空时为a。完整P始终固定，parent(d)=j；到停止时j=a，故hole是a的路径子节点且d>0。

当前逻辑域严格为range(n+1)去hole，按固定索引升序列表。candidate=None，新节点只在loose=[new]，其旧next不读取。当前slot映射：如果processed=[b₀,...,bₜ]，则n装H₀(b₀)，b₀装H₀(b₁)，依次类推，最后bₜ为hole（不拥有其物理旧值）；其它旧索引k<n仍装H₀(k)。processed空时只有虚拟hole n，旧owners不变。每个映射必须以实际readHeap和同一完整Bucket身份/Chain落实，不能仅比较key。物理copy不擦source，重复旧值只允许在逻辑hole，不重计库存。

后继owner列表按新精确domain重建（可复用已证ghost relocate排序），库存Perm与domain列表等式分别证明；不排序真实heap。完整old成员+loose new的Nodup/fresh由旧结构及实际复制保持，不能成为下一轮额外输入。

## 各PC的时序

| PC | i/j与ghost进度 | 逻辑域/物理边界 |
|---|---|---|
| slotTest | i=当前hole d，j=parent(d)，i1=a；processed旧 | owners排d，new loose |
| slotMove | guard j!=a已成立；布局/地图仍旧 | 不假定copy已成功 |
| slotSetI | copy已提交，把真实H₀(j)写入旧hole d；processed追加j，hole立即迁j；i仍d，j仍旧source | physical source旧值保留；逻辑owners排j，不把source算两次 |
| slotSetJ | i刚写成旧j；j仍旧source；ghost不再次迁移 | 内存不变 |
| 回slotTest | j按真实UInt64 parent(旧j)更新，i=hole；processed不变 | 对应remaining下一项或a |
| slotStore | false guard j=a，hole d仍排除；new loose | 未写new，旧next可未初始化 |
| slotNext | writeHeap[d]=new已提交 | pending域仍排d，新节点仍loose；未读或建立new Chain |
| returned | setNext(new,null)已提交 | 新单节点Chain恢复owner d，完整域range(n+1)，candidate=None/loose=[] |

这里只提出关系，未形式化任何slotTest后转移。未来应给每PC实际State字段范式/抽象关系，不把任意PC自由打标；增长size=n+1和i1=a固定，caller/s/对象元数据及new其余字段保持。

## 正guard与单copy分解

1. 从路径和guard j≠a，remaining必须非空，j是passed下一项，因而j>a≥0、j<n且H₀(j).key<K。所需正性来自路径，不新增“循环下降”假设。
2. actualMap/domain/唯一性固定当前source实际bucket就是H₀(j)。destination d≤n，由GrowthLayout及真实offset/count得到实际可写物理槽；source j<n从旧域得到真实可读。UInt64索引观察与offset相加仍通过既有物理访问引理处理，不改成Nat执行。
3. slotMove读source写destination，所有nodes不变；非目标槽保持。同bucket从j迁到d，逻辑hole立即迁j；用精确relocate_domain/库存Perm/Chain transport构造后态，不输入后态MapView。source旧值重复不计第二份。
4. setI仅改i；setJ更新真实j=(j−1)>>>1。j>0保证这次减法不回绕，parent_machine连接Nat parent，路径保证不越过a。这里的停止条件是j=a，**不是root的i>0**；不会消费a后再算parent(a)。a=0时最后j=0即停止，不需要把parent(0)当有效索引。

## 选中边序及侧子树

copy前后、除hole的所有owner应满足固定[]序（目标定理，不是关系输入）。对已搬路径完整地图做以下分类：

- 路径内连续已搬owner的origin是原连续父边，原[]序给不等式。
- 两端未搬且非hole时是原边。
- parent已搬、child未搬的侧边：先排parent为虚拟n（n最大且有active child不可能）；parent当前key来自更高原祖先，其key≥原parent key，原parent key≥侧child key，传递恢复。
- child已搬、parent未搬时，由路径parent后继证明parent要么也已搬，要么正是hole；两个endpoint都被选中时后一种不可能。

必须证明“侧child不在processed路径”及每个origin<n，不能以图形直觉或默认H₀(n)跳过。当前root selected_order形式上依赖RootInvariant.Entry；它要求K>旧root，**不能直接在slot下调用或伪造该Entry**。拟提取其纯路径/地图/原边序部分为不依赖root新key的引理，或对slot关系按相同完整边分类独立证明；具体陈述待审核。

## 停止、填hole及最终[]序

停止j=a，hole d为a的路径子节点，parent(d)=a且d>0。上边来自严格K<H₀(a).key；a从未搬，实际key仍H₀(a)，故填new的入边成立。

若processed空，d=n是新最大索引，在active range(n+1)没有子节点，出边为空；不能取H₀(n)。若processed非空，d<n且d∈passed，所以H₀(d).key<K。路径下方已搬child当前bucket最多为H₀(d)，其出边由严格K>H₀(d).key给出；其它侧child仍H₀(c)，原H₀(d)≥H₀(c)，传递得到K≥child key。必须逐child证明其是否路径成员及实际origin，不能把“恢复heap”当一步。

slotStore之后仍不能建立new Chain；slotNext真实setNext(new,null)后才以Chain.nil/cons建立单节点Chain。fresh保证旧链不含new，由槽级chain_writeNext重建；owner d按精确域插入，库存Perm接原真实members+[new]、Nodup独立恢复。该最后执行/返回同样需另批准。

## 终止与API清单

未来可考虑实际j.toNat与phase的Lex：test3→move2→setI1→setJ0；setJ的真实j严格降后回test3。false后缀test3→store2→next1→正常returned，不再递归。初始j可能=a=0；此时直接false，不要求正数下降。上述是候选组合路线，本轮无rank证明或runner。

已核查/已有（锁定版本，精确签名见本轮API原日志和源码）：

- UpPath.adjacent/descending/endpoint_le、first_parent_path/empty/cons：初始parent与passed分解；parentNat_lt/parent_machine连接正数机器更新。
- SparseHeapPath.split_member/prefix_parent_ge/side_child_not_moved、FixedMap.lookup_eq/bucket_unique/actual_slot/actual_chain/parent_key：后续路径/固定旧bucket来源基础。
- SparseHeapOwnerRelocate.relocate_domain/relocate_inventory、SparseHeapAt.read_value/write_ok、SparseHeapNext.chain_writeNext：后续实际复制/末尾写链的既有局部基础。必须按实际签名构造前提，不能以名字当已证slot保持。
- Int64.lt/le_iff_toInt与toInt_inj：strict比较，≤传递需按实际方向连接。

待补/待审而非现成API：slot processed/remaining分解的每PC联合定义；source后继/侧child排除和origin唯一/合法；固定旧图actualMap copy保持；不依赖Root.Entry的完整选中[]序；停止hole为a子节点及填入new的全部边分类；真实slotStore/Next返回/库存/frame；逐.next组合rank及普通runner；真实调用侧GrowthLayout/布局来源。不得把这些目标设为额外不变量假设来消去原义务。
