# S2b-1：两个 VHC helper 的局部单步模型

新增 [SparseHeapStep.lean](../../../../../proof/lean/CLPoly/Impl/SparseHeapStep.lean)，import冻结的SparseDivState，不修改其数据文件。目标精确为basic.hh366–417、umonomial/Zp/uless实例的VHC_insert/extract。当前只是操作模型；未定义WF循环执行器、整体除法run、表示保持或正确性定理。

## 对象、访问、帧及错误（回应M3）

- 继续使用HeapMemory的对象表。validate检查vectors/nodes/pointerArrays合并后ObjectId.serial唯一；同种重复和跨类型碰撞均为invalidModel，不能通过“选第一个”冒充有效对象。uniqueIndex只接受唯一匹配，查找失败给missingObject；若地址存在但对象种类不匹配，给wrongObjectKind。
- Address保留allocation ID和UInt64元素offset；物理读取要求allocation live、count已初始化且等于slots.size、offset.toNat+index.toNat<count.toNat。节点/指针数组分别查找；null允许被存储，只在解引用时拒绝。这里Nat用于地址有效性观察，helper机器索引计算仍为UInt64。
- getAt/putAt在实际缺槽时返回outOfBounds，不用get!/set!/default；putAt先验证位置，再以mapIdx只替换该项，其他槽不动。setNext只更改目标Node.next，保留mono/quotientIndex/divisorIterator；writeHeap只改指针数组指定槽；两者不更改其他allocation、currentPrime或vector。
- entryExtent只在helper入口检查活跃size位于物理数组剩余范围。extract空size是invalidModel.emptyExtract（违背helper可用入口，不冒称C++主动throw）；insert满capacity仍可走不增长的equal分支，增长后到实际store才因越界拒绝。中间增长size但尚未写槽的状态能保留。
- 生命周期/未初始化检查只对实际读到的对象和字段执行。Node外层构造完成可以含未初始化next等字段；写next不需要先读旧next。不对unused字段制造fault；不把C++std::move标量一概判成不可读。本模块没有move操作。
- HelperFrame保存returnPoint与callerTag观察；不是将所有C++locals按值拷贝。heapSize是独立size_t引用的观察值，调用侧需提供与heap/node存储分离的size引用关系；正常returned后由未来调用者安装新size，不在本轮实现调用者。固定比较器uless无状态，直接执行signed degree的`>`；不是任意compare的模型。
- 每step至多一个源码内存store，局部更新也分开；无效读/写返回Outcome.invalidModel(当前state,error)，不伪造helper返回，也不回滚此前已经完成的单步store。Outcome.next与returned分开；对returned状态再次step给wrongControlPoint。
- 重复ID、无效模型地址和UB访问是模型无效状态报告，不是源C++的显式异常。原生C++越界/空指针等不拿来运行。此模块不分配内存，不生成allocation异常。

## 逐分支控制点、读写与后置状态

本表的入口前提和后置Heap结构是拟证规约；实际step仅执行列出的操作/访问检查。Object/field安全Open，测试只Checked。

| PC（按执行顺序分组） | 基线源位置 | 读取条件 | 单步后置/写入 |
|---|---|---|---|
| insertEnter | 385 | identities唯一，heap对象live、size≤可用物理extent | size=0→emptyIncrement，非空→equalGuard |
| emptyIncrement / emptyStore / emptyNext | 387/388/389 | store0在容量内；写next时newNode有效，next旧值可未初始化 | size+1 / heap[0]=new / new.next=null / returned |
| equalGuard / equalNext / equalStore | 393/394/395 | 0活跃，两个mono可读；new与oldroot可alias | eq则new.next=oldroot后heap[0]=new，size不变；允许真实自环现象，不假修复 |
| rootGuard | 399 | 两signed mono可读 | new>root→rootInitI，否则parentInit |
| rootInitI / rootIncrement / rootInitJ | 400初始化 | old size机器值；i已写才能算parent | i=oldsize，size++，j=(i−1)>>1逐步分开 |
| rootTest / rootMove / rootSetI / rootSetJ | 400循环 | i>0才读heap[j]/写heap[i]；i/j按PC初始化 | heap[i]=heap[j]，i=j，j=(j−1)>>1；末次unsigned wrap允许 |
| rootStore / rootNext | 401 | heap[0]物理有效；newNode有效 | root=new，new.next=null，returned |
| parentInit / parentTest / parentUpdate | 405 | init计算(heap_size−1)>>1；guard才读新mono及heap[i1].mono | guard true则i1=(i1−1)>>1；false→parentEqual；祖先/下降性质未证 |
| parentEqual / parentNext / parentStore | 406/408/409 | heap[i1]有效 | eq则链入existing bucket；size不变、next及heap[i1]分步写 |
| slotInitI / slotIncrement / slotInitJ | 412初始化 | old size值 | i=oldsize，size++，j=parent(i) |
| slotTest / slotMove / slotSetI / slotSetJ | 412循环 | j!=i1才读heap[j]/写heap[i]，局部值已初始化 | copy父槽→i=j→j=parent(j)；不同于rootTest，guard读取j，不能将wrap值视为unused |
| slotStore / slotNext | 413 | heap[i]有效；newNode有效 | heap[i]=new，next=null，returned |
| extractDecrement / extractSetS | 369 | entryExtent且原size>0 | size--后s=size；两个单步保留中间值 |
| extractInitI / extractInitJ / extractTest | 370 | s已初始化 | i=0,j=1；j<s才进extractChoose，否则finish |
| extractChoose | 371 | heap[j]、heap[j+1]mono都可读，j+1允许等于s（原末槽，当前活跃范围外） | 若left>right保留j，否则j++（ties选右），不改heap |
| extractOrder / extractMove | 372/373 | 选中child和候选heap[s]mono有效 | >则heap[i]=heap[j]，否则直接finish（break） |
| extractSetI / extractSetJ | 370末次更新 | j是选中child | i=j，然后j=(j<<1)+1机器更新 |
| extractStore | 378 | 读heap[s]/写heap[i]在原物理范围；源目的可相同；不需读node mono | heap[i]=heap[s]，returned；原size1可写null到已无活跃root的槽0 |

复合表达式如i=heap_size++被拆成独立局部赋值和size更新，是对不同存储位置的选定微步线性化；只在两者都完成后读取j，不声称等于所有编译指令的内部顺序。原生trace按DWARF源码行投影核对这一点；后续C++仿真仍需证明此分解保持可观察行为。

每个helper的i/j/s/i1是本帧Cell UInt64；没有相应源赋值则保持uninitialized。比较读取全部通过Mono/heapMono，signed Int64未换Nat。地址越界检查不把合法unsigned parent回绕改成signed异常。外部无效状态可能在之后访问失败或违反拟证结构前提；没有声称任意可构造State都满足HeapRep或一定结束。

## 验收范围

源码字段/PC对应：上表、模块实现及冻结源哈希。trace由LLDB直接观察未改生产helper，没有复制生产算法或给源加trace语句；比较方法与局限见[trace报告](trace-report.md)。数学不变量与唯一选定度量见[helper证明草稿](helper-nl-proof.md)，尚待监管批准。原主循环D时序修正见[修订增量](review-deltas.md)。

本模块是本实验新写的局部操作模型，不是已由cpp2lean自动生成或已证明忠实的产物。S2a绑定提供源/AST稳定证据，手写微步到源表达式的仿真仍Open；后续不得省略这一层而只证明该模型自身的heap数学性质。
