# Root有序性联合路线v5：供下一轮模拟审查，未形式化保持

## 范围与归因

本轮只证明路径、入口查找/key传递和简单view/初始地图。下列完整copy地图保持、[]序恢复、填root均尚未形式化，不能当作已通过定理。监管S2b-5/R1提供本轮基础引理的审定归纳路线；本稿是实验Agent的后续细化，不称真人贡献。

## 固定对象与实际连接

[FixedHeap](../../../../../proof/lean/CLPoly/Impl/SparseHeapFixedMap.lean)固定一份初态Ownership和[]边序；bucket(h,k,hk)只有k<n才有定义，actual_slot/actual_chain连接真实观察，lookup_eq排除换见证。不同迭代使用同一h。根支配由ancestor_key及exists_zero得到，不是Entry新增的全局支配假设。

[Progress/Joint](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootInvariant.lean)使用完整UpPath n 0 (moved ++ hole :: remaining)，不对列表做带default的取值。实际owner域严格为range(n+1)去hole，origin(moved,k)在已搬域为parentNat(k)、其它位置为k。origin_bound已从路径和索引域证明，不作为无来源的额外界。actualMap对完整Bucket（head/key/members）取等，并由Ownership.slot/chains连接内存。未搬侧子树就是不在moved的所有owned槽，映射为固定H₀(k)。库存Perm与精确domain分别保留；定义含有库存条件，不等于已证明其跨PC保持。

new始终loose=[new]、candidate=None、next保留原初始化状态。rootStore前后旧bucket map都排除hole0；rootNext阶段附加真实slot0=new，仍不读旧next。next=null和returned完整owner是另一个待审阶段，不在当前Joint强行装入结论。

## PC及机器边界

|PC|逻辑前缀/洞|局部量|需要后续证明的实际更新|
|---|---|---|---|
|rootInitI|尚为原n槽|i未设；size=n|源i=size赋值|
|rootIncrement|尚为原n槽|i=n；size=n|UInt64 size++在实际可表示布局下得到n+1|
|rootInitJ|新hole n、moved=[]|i=n；size=n+1|j=(i−1)>>>1，n>0|
|rootTest/rootMove|moved=L，hole=d|i=d；i>0时j=parent机器值；move必正|guard无写；read源a=parentNat d|
|rootSetI|moved=L++[d]，hole=a|i仍d，j=a|copy已经提交，两个物理槽可相同|
|rootSetJ|同copy后地图|i=a，j仍a，已搬前缀非空|j机器parent更新|
|rootStore|hole0、路径到根完成|i=0；j允许unused wrap|写slot0=new，不建立new Chain|
|rootNext|旧bucket仍排除0，new仍loose|同上|setNext(null)后才构造新单节点Chain|

Initialization/Joint是候选关系，尚未证明从insert分派建立、跨step保持或可达。容量条件来自纯模型PointerFacts与offset+count；原生allocation/ABI来源仍Open，不能因这个记录就声称源执行安全。需要证明原n的机器可表示性时，用成功模型布局导出的count≤2^64−1，结合offset+n+1≤count，不能另缩小原输入域。s/i1/frame、所有node/vector/prime及其它pointer对象均在Joint列明；后续访问transport复用已证单轮定理。

## 单copy地图保持的可翻译分解（待批）

取d>0，a=parentNat d。用UpPath在hole处反演得到remaining=a::tail（starts/adjacent）；若remaining=[]则endpoint为0与d>0矛盾。源a严格小于d而所有moved项大于d，因此a不在moved且非hole。owner域存在唯一a，actualMap得其bucket=H₀(a)，并由origin_bound或a<d≤n保证a<n。

实际四步采用已审SparseHeapRootRound：布局、distinct、源读取来自Joint，source owner唯一性用joint_unique。copy后用已有copiedOwnership和relocate的精确domain/slot/Chain/库存。新Progress是(moved++[d],a,tail)，完整path只是append结合重写，没有新生成路径或执行器。

对于新owner k：k=d时新origin=parent(d)=a，实际bucket恰为源H₀(a)；k≠d时moved++[d]与旧moved的成员判定相同，origin不变，真实非目标槽读由read_other传递。a已移出逻辑域，不把物理旧source值重复计入。domain用relocate_domain精确列表等式，库存另用relocate_inventory，不互相代替。节点表和new next不改，fresh来自单轮copy证明。rootSetI已经用新Progress，setI/setJ只更改真实locals；a=0时保留机器wrap，下一test由已证zero_next_test直达rootStore。

这里仍需新增简短ghost引理：正hole的remaining首项识别、Progress推进、origin的append-singleton更新、源不在moved。这些可由本轮starts/ends/descending/adjacent及List.mem_append/mem_singleton直接分支，不视作已有定理。整体地图保持未开始证明。

## []边序的完整分类（待批）

目的：从固定H₀原边序和地图推出所有**两端均为owner**的实际父子边序，不在每轮重新假设OrderedOutside，也不扩大exceptionalChildren。先证明一条一般ghost分类：在Progress的完整路径中，对parent(t)=d且t>0，若d在moved，则其路径前驱c（若存在）是唯一已搬子节点。若d=n，新虚拟叶没有活跃子节点；否则把moved分解为pre++c::d::suffix。side_child_not_moved排除其它子节点落在pre++[c]；descending排除其落在d之后（这些项<d，而t>d）。因此其它活跃子槽不在整个moved域。

对应一次copy，d为旧hole、a为源，更新后新增selected边只可能以d为父：

1. 父子均不为d、且不涉及新hole a：实际bucket不变。但为避免依赖无来源的“旧边正确”，可统一使用下面的全地图分类，并由H₀边推导。
2. d=n（第一次copy）：若active child t<n+1且parent(t)=n，child_cases得t=2n+1或2n+2，n>0推出t≥n+1矛盾。因此没有子边；不访问H₀(n)。
3. d为旧索引，路径前驱c是已搬子：c当前origin=d，新d的origin=a。原边a→d给H₀(a)≥H₀(d)，即新父≥该子。
4. d的其它活跃子t：由上面的完整路径分解t不在moved，origin=t。t<n必须证明：t≤n且若t=n则n属于已搬路径且只能是路径前驱，和“其它子”矛盾。因此H₀(t)合法。原边d→t及a→d合成H₀(a)≥H₀(d)≥H₀(t)。
5. d的父a是新hole，不是owner。任何端点为hole的边因domain排除，不是任意例外名单。

亦可对稳定地图所有selected边统一四分：两端未搬时为原边；两端已搬时child origin=parent index、parent origin=其parent，仍是一条原边；父已搬/子未搬时经该父原索引作两边传递；父未搬/子已搬不可能（已搬child的parent是路径下一项，必已搬或当前hole）。每个old origin由owner_origin_bound保证<n，不能将上述分类仅口头当作List API。下一轮需补正式“路径内parent后继”分解和“不可能分支”，再接parent_key/Int64.le_trans。

## 最后填root（待批）

hole=0时，每个选中child bucket由actualMap来自合法k<n，root_dominates给H₀(0)≥H₀(k)，Entry.bigger给K>H₀(0)，因此K≥child.key；用Int64的toInt顺序或已核查le_trans传递。其它边用上节已建立地图序，固定[]例外集。

rootStore实际writeHeap[0]=new，仍不读new.next；旧owner排除0，物理目标写不影响其它slot/Chain。rootNext执行setNext(null)前，从真实newNode及frame导出成功。旧成员均非new，复用SparseHeapNext.chain_writeNext/槽级transport保持旧链，再用Chain.nil/cons得到[new]。完整owner列表应以(0,newBucket)::旧owners构造；domain从range(n+1)去0精确恢复，不只给Perm。loose清空，库存将[new]从loose转owner并显式处理列表顺序的Perm；noDuplicate由fresh及旧库存构造。最后结论必须绑定真实冻结step的returned状态，不是任意存在heap。

## 已核查依赖与仍待证项

本轮已完成：UpPath nonempty/starts/ends/endpoint/member界、descending/Nodup/unique/exists_zero、split_member/adjacent、prefix_parent_ge/side_child_not_moved/tail_below_virtual、child_cases；FixedMap lookup/实际slot/Chain/parent_key/ancestor_key/root_dominates；Progress origin界和initialMap。具体签名见[公理/签名脚本](./ProofAudit.lean)、[API核查](./API-verified.lean)及原始日志。基础List.mem_iff_append/pairwise_append/nodup_append、Nat.strongRecOn、Int64.le_trans均实际#check成功。探索性List.mem_split不存在，未被使用；002失败保留，007为正确候选集核查。

上面标“待批”的Progress推进、完整路径子节点分类、MapView/Joint跨copy保持、全边序和最终fill没有对应已证定理，必须获监管明确批准再形式化。root初始化/分配可达性、整控制图秩/WF、native仿真和其它分支亦未批准。没有用ghost exists_zero替代C++循环终止。
