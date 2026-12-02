# 下一模块的 helper 结构/保持/终止自然语言草稿（待模拟审查）

本草稿不是已证定理，也不授权自动形式化。上轮已审定的局部基础分解由监管 Agent 贡献；下面的 PC 组合是本轮实验 Agent 新提案。所有原生仿真、入口可达性、整体保持与终止仍 Open。

## 1. 数学对象、调用侧责任与计数

基线 [basic.hh](../../../../../clpoly/basic.hh)366–417 是唯一 helper 源；精确比较器 uless 实为 signed mono 的 `>`。链内同 key；不同 bucket 允许同 key，不假定全表按 key 唯一。Chain 用实际 nodeObject 解析、mono/next 字段及有限无环链归纳定义；Ownership 的 owners 索引精确为 range(limit) 除 hole，owners 与 candidate 的扁平 members 无重复。节点身份是 allocation+offset；不能把数组序号当原生地址。

shapeFor 只给 PC 观察域，不声称它本身是完整可达不变量。PCObservation 连接其成功结果、PhysicalRep 与 Ownership；SlotCursor/UpPath/CopyBoundary 是后续加强分量。候选的来源、key 不等式、entryN/branch 与 PC 的可达对应、size 与原 n 的对应必须按下表联合加入完整不变量并证明初始化/保持，不能从裸 Ownership 推导。Conserves 只是待证库存排列关系，不是 step 参数或目标定理假设。

原生责任独立于模型 Array：heap 对应 pointer allocation 的基址 B、元素 offset o、count N、8N 字节、生命周期、o+入口 n≤N。ByteExtent 中 B+8N≤2^64 只是候选原生表示的一项；allocation 成功、ABI/指针大小及 new[] 的实际计数和字节映射仍须调用侧精化证明。由该关系才可推出 N≤2^61，不能直接从 Lean Array 长度假定长度足够。增长分支还需新槽 o+n<N 的实际来源；不得静默限制原多项式输入域，超资源要按源异常/无正常返回处理。size 引用与 heap/node 字节区间分离；node allocation 不同于 heap，newNode 不属于活跃 owners/candidate，源输入向量和 frame 保持，都须从五参主循环的分配和调用状态导出。f/g 同对象不因此排除。

insert 入口：old owners 覆盖 [0,n)，heap 序为 parent key≥child key；new 节点有效、mono可读、next 可以未初始化，且与所有 owners 节点分离。new 的 loose 库存=[new]，无须先读 next。entry n=0、n>0 两分支分别处理。满容量的 equal 分支允许，不增长；增长不可容纳不能声称正常安全返回。

extract 入口：n>0，原 root bucket 已被调用者耗尽，可为 null，排除槽0。若 n>1，原 s=n−1 bucket 独立为 candidate；owners 覆盖 [1,s)。若 n=1，candidate=None、owners空，heap[0] 可以 null，最终物理自赋值合法且返回活跃区空。其余活跃链无环/互斥、有序；root 不要求非空，非活跃容量一概不要求初始化/非空。

库存：insert 的守恒项=owners成员+candidate成员+loose新节点；extract 的入口库存已去掉耗尽root，包含尾candidate一次。每次 copy 只改变 owner 的索引归属，保留原物理旧值。新节点链接旧链后候选是 new::old-chain，此时不能再把旧槽链重复计入 owners。pendingNew 只标已写入heap但next尚未写的新头，其节点仍归 loose；不虚构已初始化链。

## 2. 每 PC 边界表

记 n=入口size，s=n−1，H=逻辑hole，P=本轮已搬路径；表中“完整”指逻辑选中槽，不要求全部 capacity 有效。局部机器变量与 Nat 观察的关系须另证，不以数学值替代执行。

| PC组（每个列名都是独立边界） | size/已初始化locals | 逻辑域/候选与下一步 |
|---|---|---|
| insertEnter, emptyIncrement | n（empty分支n=0） | old域完整，new loose；guard/size更新不动内存 |
| emptyStore | size=1 | limit1,H0；写heap0=new |
| emptyNext | size=1 | H0,pendingNew0；heap0已为new但不读next；setNext(null)后全域完整 |
| equalGuard, equalNext | n>0 | old完整；读oldroot并写new.next=oldroot |
| equalStore | n | H0，candidate=new::oldroot-chain；源heap0仍oldroot；写heap0=new后candidate归owner0 |
| rootGuard, rootInitI | n>0 | old完整，new>root；初始化i=n |
| rootIncrement | size=n,i=n | old完整，虚拟新槽不在旧域；只size++ |
| rootInitJ | size=n+1,i=n | H=i，新槽不要求已初始化；写j=p(i) |
| rootTest, rootMove | size=n+1,i>0时j=p(i) | H=i；读j、copy到i；i=0则进rootStore，j可为unused wrap |
| rootSetI | i仍旧destination,j=source | H=j；CopyBoundary保留双物理值，P加一条source→dest，owner不重复；写i=j |
| rootSetJ | i=j=新hole | H=i；只写j=机器parent(旧j)，若i=0这次合法wrap，随后rootTest先读i |
| rootStore | i=0 | H0；写heap0=new，不读wrap j |
| rootNext | size=n+1 | H0,pendingNew0；setNext(null)后归完整owner0 |
| parentInit | n>0 | old完整，new<root；写i1=p(n) |
| parentTest | i1在n的祖先链，i1<n | old完整；new>key(i1)才进update，否则进equal |
| parentUpdate | i1>0（必须从new<root导出） | 不动内存；i1=p(i1)严格降序 |
| parentEqual | a=i1，new≤key(a) | 若相等走parentNext；否则new<key(a)，且严格高于已越过祖先的key |
| parentNext | a有效 | old完整；写new.next=heap[a] |
| parentStore | n | H=a，candidate=new::旧a链；写heap[a]=new后归owner a，无size增长 |
| slotInitI, slotIncrement | a=i1固定,i=n，size先n后n+1 | 初始化与size增长分别发生；增长前old完整 |
| slotInitJ | n+1,i=n | H=i；写j=p(i) |
| slotTest, slotMove | j=p(i)，a是j的祖先或等于j | j≠a才copy；H=i，new位于a之下、已越过节点之上 |
| slotSetI | i仍旧dest,j为source | H=j，copy记P，source物理旧值保留；写i=j |
| slotSetJ | i=j且i>a | H=i；写j=p(i)，不允许套用unused wrap |
| slotStore | j=a,i是a的路径子节点 | H=i；new.key<key(a)，写heap[i]=new |
| slotNext | n+1 | H=i,pendingNew i；写next=null后归完整owner i |
| extractDecrement | size=n>0,s/i/j可未初始化 | 入口已排root与尾candidate；只size-- |
| extractSetS | size=n−1 | 固定尾s=n−1，初始化s；H0，owners=[1,s) |
| extractInitI, extractInitJ | s已写，依次i=0,j=1 | H0；不读未初始化locals |
| extractTest | size=s,i≤s,j=2i+1（无wrap待证） | H=i；j<s才读取两孩子，false直接store |
| extractChoose | j<s | j,j+1物理可读，j+1≤s；tie取右；j改为J∈{2i+1,2i+2} |
| extractOrder | i<J≤s | 读选中child与尾candidate；J=s时同一节点自比false；true才move |
| extractMove | i<J<s，child>candidate | H=i；copy child→i |
| extractSetI | i仍旧dest,j=J | H=J，copy记P，原tail仍单独candidate；写i=J |
| extractSetJ | i=j=新hole | H=i；写j=(J<<1)+1，物理extent导出机器无溢出 |
| extractStore | H=i，退出guard或order | 从固定原tail槽读candidate，写hole；n=1时可同槽null自赋值；完成后旧tail不计入活跃区 |
| returned | empty1/root-slot n+1/equal n/extract n−1 | 活跃域完整；所有链/heap序/库存与frame的恢复都待逐分支证明 |

shapeFor 覆盖全部44个PC（含 returned）；candidateIndex是来源标记，不强迫旧槽仍等于候选新头。它本身不约束 branch/size/所有key；上表是下一版完整不变量所需加强清单，尚未形式化。不能将 PCObservation 单独命名为完整 HeapInv。

## 3. 逐分支保持草稿

empty：物理范围来自新槽0，size增一不改变对象表。heap写后旧next可未初始化，loose库存仍为new；next置null建立单节点Chain，再将owner0补回。

equalRoot/equalParent：解析old bucket且new不属于其成员，故setNext后可用Chain.cons，new∉old-chain来自调用侧分离。写next之前old链完全仍归owners；写后暂将旧槽排除、candidate取new::old-chain，不重复计数。store将candidate移至相同槽，key不变所以所有原heap边保持。size不变。若new alias oldhead真实源码形成自环，模型不会排除此行为；该输入不满足拟导出的正常调用关系，不能援引局部frame证明无环。

root：沿虚拟新槽n到0的唯一路径复制父bucket，copy后目标获得父bucket，源成为hole；迁移路径只改索引不改链字段/成员。每次移动的父key支配它在新位置的子树：一条边来自旧heap序，另一条边来自路径上此前搬移的祖先顺序。不能仅由去hole后的任意heap序推出此结论，须保存入口路径各bucket对应，未搬子树原地保持。P记录已搬边，UpPath证明未搬余程。最后new>原root≥所有路径节点，填root可恢复所有边。next=null建立new链并加入库存。

parent：不动内存；从p(n)逐次上行；保存所有越过祖先key<new与固定new<root。true guard在0矛盾，故不会读回绕后的i1。停止a满足new≤key(a)；相等仅链接链。否则new<key(a)，并且new大于从p(n)到a之间所有被越过key，此事实供slot恢复order。

slot：同样保存入口路径映射P；停止祖先a不搬，只有a之下路径bucket下移。new>每个被移bucket，new<key(a)。guard false时当前hole i是a路径的直接子节点，因此new填i与a及移下子树边均恢复序。i1保持固定，next写入之前继续loose计数。需要UpPath的路径分解/无重复/直接父关系引理，当前尚未形式化。

extract：root hole下沉，每次选较大孩子（相等取右）；如果child≤tail，tail填hole可支配两孩子。若child>tail，搬child到hole后，该新父≥另一个child，且由入口heap序/路径对应支配自身未搬子树；留下child处hole。原tail槽物理值整个循环不改，除s=0最后同槽；若选中的J=s，child与candidate同对象，严格比较false，不会把tail搬成活跃owner。退出j≥s时没有剩余活跃子节点（唯一可能物理末child=s正是candidate）；最后store填hole。未移动bucket/node字段保持来自访问frame，成员库存来自索引重归属。n=2时j=s直接store；n=1时活跃size0、最终null自赋值不要求Chain null非空。

## 4. 可形式化的局部度量组合（尚不实现WF runner）

把循环体微步阶段作为有限第二分量，不把整体终止当调用前提。

- root稳态：量(i,phase)，rootTest=3、rootMove=2、rootSetI=1、rootSetJ=4。Test true→Move→SetI降低phase；SetI执行i=j=p(old i)<old i降低第一分量；SetJ→Test保持i降低phase。末次SetJ在i=0产生wrap，但Test只看i后退出，rank不读取j。初始化与finish各有限步。
- parent：量(i1,phase)，Test=1、Update=0。Test true→Update降phase；Update已由new<root导出i1>0，机器parent等于数学parent并下降，回Test。false离开该循环。此前只做查找/比较单步，无额外runner终止参数。
- slot：量(i−a,phase)，Test=3、Move=2、SetI=1、SetJ=4。UpPath导出j≥a、j=p(i)，guard j≠a导出j>a，所以copy后i=j使i−a严格下降（局部slot_rank_lt已证）。SetJ只在i>a时进行，机器减法无回绕；即便a=0，也在j=a时停止，最终不会执行parent(0)再读它。false走Store→Next→return有限。
- extract：量(s−i,phase)，Test=5、Choose=4、Order=3、Move=2、SetI=1、SetJ=6。成功move必有i<J<s，SetI降低s−i（局部extract_rank_lt已证）；其他循环内微步降phase。SetJ→Test phase6→5，s固定。每次shift从实际物理extent导出J≤N≤2^61，故2J+1<2^64，无machine wrap且等于Nat观察。若Order false或Test false走Store返回。n=1/2不进move循环。

四段循环不是一个猜测的全局tuple：helper控制图在root/parent/slot/extract段之间无回边，parent停止后最多进入一次slot，初始化/分支/finish均有限。未来可按这个有限控制图组合局部WF，**本轮不实现也不请求自动批准WF runner**。每一局部下降的条件必须在上述PC关系中从实际转移推导，不能把“loop已下降”添加为入口前提。

## 5. 依赖与待查

已编译的基础API/定理见[证明报告](proof-report.md)与原始#print日志。下一阶段需要：UpPath唯一父路径分解/长度与成员性质、List.Perm库存拼接、Chain在无关setNext/writeHeap下transport、heap边按路径分类的完整不等式、extent→shift无溢出、PC联合不变量初始化和每步保持。它们目前没有被核验成可用库引理，不写成已完成。原生地址映射/ABI、C++复合表达式线性化、真实调用侧freshness和allocation语义仍为独立Open义务。
