# VHC helper 局部不变量与选定度量草稿（未形式化）

本轮只核查API/执行单步，不定义WF runner或任何保持/正确性定理。下面是一条待模拟审查的明确路径；不能把入口不变量当作已经由主除法证明的前提。

## 共同表示与前提来源

物理数组heap位于唯一live PointerAllocation，node地址映射到唯一live NodeAllocation。root bucket是某指数的有限next链，其节点mono相等；不同bucket链不交且无环。heap的活跃root按uless的signed degree构成最大堆。对helper未来调用侧：

- insert由主循环restart/deferred分支调用时，newNode不在活跃heap链中，其mono已按实际有符号乘法计算；余下节点stream语义保持待主模块证明。任意generic调用不自动有此条件。
- extract由主循环处理完当前root同次链后调用：heap[0]允许null/旧链头，不把该槽当有效bucket；原size n>0，heap[1..n)仍是有效bucket，新root来自原末槽。
- allocation成功表示须给出真实pointer槽字节extent，故容量N≤floor(SIZE_MAX/8)（当前ABI pointer8）；仅有Lean Array.size关系不够导出该机器上界。这是实际内存表示责任，尚未建立，不是新增数学多项式长度限制。
- 传入heap_size引用与存储数组/节点分离，普通frame保持；slot stores不能同时别名更改size。currentPrime、vector、node mono/cursor/iterator及无关对象保持，只需按单步定义和对象唯一性逐项证明。

中间copy可能令heap两个槽暂时指向同一bucket，所以不要求所有活跃槽一直互异。用一个“hole位置”排除旧值/重复的来源槽；物理旧值不擦除，逻辑有效bucket集合按hole解释。

## insertRoot：仅选定i.toNat作循环量

设旧size=n≥1，new>root，容量至少n+1且索引/字段有效。初始化分步为i=n、size=n+1、j=parent(i)，其中数学parent(x)=(x−1)/2仅在x>0使用。

循环头：0≤i≤n，除hole i之外沿祖先路径的bucket已向下搬移；j若i>0则等于parent(i)，是有效旧槽，j<i。guard i>0 false直接finish。

true分支先heap[i]=heap[j]；其后i尚旧值，已复制bucket需用当前读写控制点标注hole尚未迁移；rootSetI使i'=j，逻辑hole移到j。因为j<i，量i.toNat严格减小。rootSetJ保留**机器**(旧j−1)>>1：若i'=j>0与数学parent一致；若i'=0，得到2^63−1，但下一guard只检查i，false，不再读heap[j]。所以不把j作为根分支递归量。

所有移动完成后i=0，写root=new并new.next=null恢复完整heap。初始化、guard、store、i赋值、j赋值、finish分别有确定有限直线段；量只在一次完整循环body返回头时比较。将来局部step仿真证明先完成，再用这一量组合WF执行器，本轮没有把终止证明参数塞给调用者。

## parent search与slot sift：明确定义祖先关系

对自然索引x>0，p(x)=(x−1)/2；逻辑定义p(0)=0只为描述树，不声称等于机器0-parent更新。a是x的祖先，当且仅当有限次沿p到达a。对固定虚拟新槽n，初始化i1=p(n)。若n≥1，i1<n，且为n的祖先。

parentTest true表示new>heap[i1]。沿最大堆上移时，i1=0不可能true：前面equalGuard false且rootGuard false已给new<root。因此true时i1>0，更新p(i1)<i1，以i1.toNat作唯一局部量；新i1仍为虚拟槽n的祖先。在停止时new≤heap[i1]，被越过的该祖先路径下方bucket都小于new。

若等于该bucket，则new.next=heap[i1]，heap[i1]=new，size不变；要求new不已在活跃链中，才能保持无环/唯一所有权。**对alias root的实际调用helper会形成自环；测试已保留此真实行为，不把任意alias输入说成保持HeapRep。**

若严格小于停止祖先bucket，则slot初始化i=n、size=n+1、j=p(n)。循环头：i在从n到停止祖先i1的链上，i>i1，j=p(i)，j≥i1；hole位于i。固定量为(i.toNat−i1.toNat)。guard j!=i1 true时，j>i1≥0，故j>0且j<i；copy heap[j]到heap[i]后i'=j，量严格减小，再计算j'=p(j)。此处更新结果必须沿祖先链走，不能允许0-parent wrap并说结果unused，因为下一guard读取j。最终j=i1时finish写heap[i]=new、next=null，恢复heap序。

这也回答为什么parent search所得i1是slot的停止祖先：从共同虚拟槽n的p链开始，两循环只沿同一确定p走，前者返回其中一个祖先，后者必定遇到它。正式归纳和位宽观察桥仍Open。

## extract：选定s.toNat−i.toNat，不再保留两个候选

进入n>0；先机器size--，再s=size=n−1；初始化i=0、j=1。候选尾bucket一直位于原槽heap[s]，不在新活跃区[0,s)；它仍是物理可读槽。初始hole=0，heap[0]可以null。

循环头：0≤i≤s，且s>0时i<s；j=2i+1（在已导出的机器无wrap界下解释）。对需要进入body的状态，进一步有j<s。物理可读区仍是原[0,n)，不把heap[s]错误要求为新活跃slot。

| 控制点 | 关系/选择 | 进展与读取安全 |
|---|---|---|
| 初始化 | s=n−1,i=0,j=1；s=0直接guard false | 无s/degree下溢；size1允许root null |
| guard true | j<s，因此j≤s−1，j+1≤s | 两个候选子槽在原分配内；j+1=s可读尾候选 |
| choose | J=j或j+1；ties选右；J≥2i+1>i且J≤s | 与signed比较真实结果一致 |
| order true | heap[J]>heap[s] | J=s时会比较同一mono不可能true，因此J<s；可安全copy |
| move | heap[i]=heap[J] | 中间重复源指针只在逻辑hole关系中计一次 |
| setI | i'=J，i<i'<s | s−i' < s−i，选定量严格下降 |
| setJ | j'=2J+1 | 从成功分配extent N≤SIZE_MAX/8及J<N导出2J+1<SIZE_MAX，不wrap；仍保留真实机器操作直到该界被证明 |
| break | order false | 直接finish，不需要量下降 |
| finish | heap[i]=heap[s] | 源/目的允许同槽；s=0时heap[0]甚至可为null且新活跃区为空；旧inactive槽不清零 |

在move分支i严格增大且<s，保证量是自然数、下降可翻译；其他控制点只有限直线前进。若未来从真实allocation关系无法导出位移界，要报告该缺口，不能把UInt64操作改成Nat或加未经审查的长度假设宣称完整。

## 已实际核查的Lean API及剩余

[ApiChecks.lean](ApiChecks.lean)对锁定Lean4.29.0实查：UInt64.toNat_add、toNat_sub（回绕公式）、toNat_sub_of_le、toNat_shiftLeft（mod 64及mod2^64）、toNat_shiftRight、toNat_lt_size；Nat.shiftRight_eq_div_pow、Nat.div_lt_self；Array.getElem?_eq_getElem、Array.getElem_mapIdx。日志018中的旧猜测`Array.getElem?_eq_some_getElem`不存在，已搜索本地源码改正，失败日志保留。

后续可将getAt成功分支用getElem?引理导出界；putAt的frame与局部更新用mapIdx观察；parent下降先用sub_of_le消机器回绕再转/2，以Nat.div_lt_self配合基本算术；extract s−i下降需要严格i'>i和上界，不能只simp全式。引用拓扑/唯一链/heap序保持和C++/Lean逐控制点仿真尚无定理，相关关系的Lean定义与proof工程需要另轮审查。本轮只#check已有API并打印step定义依赖的公理，没有新增正确性证明。
