# S2a 状态布局、控制点与前提来源

本页对应新增 [SparseDivState.lean](../../../../../proof/lean/CLPoly/Impl/SparseDivState.lean)。只有数据类型，没有 step/run、保持引理或正确性定理。源位置均指准确基线；行号不能拿候选模型反过来证明源执行。S1 材料保持冻结，修订另见 [nl-proof-v2](nl-proof-v2.md)。

## 每个字段的来源

| 数据字段（同一行逐项共享所列来源） | 基线来源 | 含义/后续约束 |
|---|---|---|
| ObjectId.serial；Address.null/at.allocation/elementOffset | basic.hh715对象地址、760–765分配、VHC指针索引 | serial 是 ghost对象身份，offset 是64位机器元素偏移；不是可解引用Nat索引 |
| Lifetime.live/movedFrom/released；Cell.uninitialized/value/moved/released | basic.hh717–721 move、730–734未赋值局部、760–765 new、850–852 delete | ghost有效性标签；std::move不自动令所有值未初始化，Int64/Zp成员的隐式复制/移动须保持真实可读值 |
| Scalar.value/prime/ninv/norm | number.hh90–93 | 四字段真实Zp，不复用只有val/prime的Model.Zp；默认构造读_s_prime |
| Term.degree/coeff | upolynomial.hh13、basic.hh700的pair<umonomial,Zp> | degree为Int64，不提前Nat化；coeff可有未初始化字段 |
| VectorObject.objectId/allocation/size/capacity/maxSize/life/slots | basic_polynomial.hh154–155；basic.hh724/737/759/831 | 对象与存储身份分离；size/capacity/max_size是STL表示观察；slots保留非活跃区未初始化/旧值 |
| Iterator.vectorObject/allocation/index | basic.hh770–772；738 range-for；node.v2_ptr | end也是合法iterator但不能解引用；失效/释放由对象状态判定 |
| Node.mono/quotientIndex/divisorIterator/next | basic.hh348–353/776–777/803–811 | mono的umonomial默认构造为0、尚不是有效stream乘积；next未初始化不能读；quotientIndex是商索引，不是商元素裸指针 |
| NodeAllocation.objectId/count/life/slots；PointerAllocation同名字段 | basic.hh760–765、850–852 | heap/lin为指针槽数组，node为节点数组；不要求capacity全非空，仅活跃区满足结构不变量 |
| HeapMemory.vectors/nodes/pointerArrays | 以上各对象与分配 | 独立对象表观察，不承诺数组实现等价C++内存；后续表示关系需证明 |
| HeapMemory.currentPrime | number.hh95/147默认构造 | 保存共享_s_prime，k默认零可能已带非零模数 |
| Locals.q/r/dividend/divisor/comparator | basic.hh700–704 | q/r输出对象ID，输入可相同；uless固定比较器身份，语义由upolynomial.hh58–60给出 |
| tempQ/tempR | basic.hh717–721 | generic alias分支中的临时对象；包装fresh路径不可达不等于删除其语义 |
| rangeIterator | basic.hh738 | 单项式分支range-for的当前输入项引用 |
| initNodePtr | basic.hh773 | auto i=node是节点指针；与主循环声明size_t i区分 |
| heap/node/lin | basic.hh760–765 | Cell Address，未分配前uninitialized，delete后released；不把null等于释放 |
| v1Ptr/v1End/v2Ptr | basic.hh770–772 | const输入游标；node中的divisorIterator另存各尾项 |
| reset/resetH/linSize/heapSize/quotientSize | basic.hh766–780 | reset在本分支未使用；resetH对应reset_h；所有机器值UInt64，不内置前缀真值 |
| m/m1/k/k1/k2 | basic.hh730–734/786–792/819–821 | m/m1默认构造degree=0；k/k1/k2调用Zp默认构造，读取currentPrime并预计算，不能一概标未初始化；k的prime状态和预计算字段随set_zero/submul分步变化 |
| i/j/s/i1 | basic.hh781、VHC_extract368/VHC_insert384 | helper帧有独立Locals；允许合法unsigned wrap；部分源声明未使用，不强求初始化 |
| newNode/activeNode/nextNode | basic.hh382形参newVHC；795–811 heap[0]和next | 辅助临时/ghost可观测地址，不替代next链真实读写 |
| Frame.returnPoint/saved；State.stack | basic.hh719递归alias及814/836/848 helper调用 | 控制栈观察，保存helper/调用者不同局部；非新执行功能 |
| State.memory/locals/point | 上述状态及逐语句控制点 | point对应下表；没有转移实现 |
| Fault全部构造 | basic.hh710显式throw、allocation/STL异常、number.hhassert与所有内存/指数操作 | 分别记录正常异常、assert、UB/无效执行；unsigned wrap没有Fault类别 |

## 完整控制点边界表

共同记号：Q/R为输出项和，U为未读输入，T为全部尚未消费商尾积（包括stream当前节点之后的项）；C为已取出的局部残差。只在outerGuard边界C=0，F=QG+R+U−T。取当前项后维持F=QG+R+C+U−T。临时尚未与k合并的乘积要单独放在局部债务D中，见草稿。以下“关系/度量”都是Open设计约束，不是已建立Lean不变量。

| ControlPoint枚举值 | 源位置与转移边界 | 表示/读写/局部进展 |
|---|---|---|
| wrapperConstructQ, wrapperConstructR, wrapperCall, wrapperReturn | polynomial_factorize_zp.hh43–45 | 构造fresh对象→调用→返回r；不对任意调用者推fresh |
| checkZeroDivisor, checkAlias, aliasCall, aliasMoveQ, aliasMoveR | basic.hh707–723 | g空throw；对象地址判断；generic alias递归以独立临时输出后move；本包装只正常fresh路径 |
| clearQ, clearR, checkEmptyDividend | 724–729 | q/r size置0但capacity可保留；f空正常返回 |
| singletonReserve, singletonBegin, singletonGuard, singletonDivides, singletonDivide | 735–742 | reserve可能抛异常；当前iterator有效才读项；指数差仍signed；单项式剩余项数递减 |
| singletonRemainderGuard, singletonPushR, singletonQuotientGuard, singletonPushQ, singletonAdvance | 743–754（else751） | 维护逐项分解；domain scalar remainder=0仍待证；push异常；move标记按真实类型；advance一次 |
| compressionCall, compressionReturn, reserveQ | 757–759 | 精确五参compression函数体绑定literal false；size求和遵循机器语义，reserve成功容量由STL观察 |
| allocateHeap, allocateNode, allocateLin, initializeLocals | 760–772 | new[]可能抛bad_alloc/bad_array_new_length；三个独立allocation；节点字段尚未全部初始化 |
| initNodeGuard, initNodeWrite, initNodeAdvance | 773–778 | ++v2_ptr后比较end；写cursor=0和divisor iterator；mono默认0尚未建立stream乘积关系、next尚未初始化；之后重启/插入再赋有效值；剩余尾项数递减 |
| outerGuard, chooseSource, takeDividend, takeHeap, zeroAccumulator | 782–793 | heap或输入至少一个活跃；短路保护heap[0]读取；取input将项从U移到C；takeHeap不移除T；set_zero按k原模数处理 |
| equalRootGuard, chainGuard, subtractProduct, advanceCursor, cursorGuard | 795–803 | 同次root处理，当前节点从待消费项移到局部债务D后submul消债；cursor逐节点推进；q index必须<旧quotientSize |
| deferNode, updateMono, consumeNext, exhaustNode | 804–812 | 未用尽→lin、计算下一项；用尽→prefix边界增1；heap[0]先改next；当前节点退出链，不重复计入active集合 |
| extractRoot | 814 | 原同次链耗空后移除root；活跃heap_size变小，原槽位内容可为null/旧指针，不计入活跃区 |
| coefficientGuard, monomialDivides, divideCoefficient, scalarRemainderGuard, pushScalarRemainder, quotientGuard | 817–828 | k=0不输出；差>=0才除系数；scalar remainder branch不能未经证明删；剩余C/局部商t关系分步更新 |
| incrementQSize, pushQuotient | 829–831 | v_size增1与vector实际push为不同控制点；中间不允许拿v_size当真实size；push异常结束异常路径 |
| resetGuard, resetDecrement, restartMono, insertRestartedNode | 832–837 | 固定旧Q最后索引/旧prefix边界；每次--reset_h重启该节点；cursor==旧v_size，push后可读新商；reset_h按Nat观察严格下降但操作保留UInt64 |
| pushNondivisibleRemainder | 841–843 | m<d情况下从C转移到R；index差为负不进入多项式指数 |
| linGuard, linDecrement, insertDeferredNode | 847–848 | --lin_size取延期指针；活跃lin缩短一次；节点重新入heap；中间时点有当前helper参数而不在任何容器 |
| freeHeap, freeLin, freeNode, returnOutputs | 850–852及函数结束 | allocation释放，不能读旧槽位；q/r与input观察frame保持；本阶段未证明 |
| insertEmptyGuard, insertEqualGuard, insertRootGuard | 385–399 | 空heap不读heap[0]；相等接next；严格大于root进入根sift分支；其余进入parent search |
| insertRootInitialize, insertRootSiftGuard, insertRootMove, insertRootUpdate, insertRootFinish | 400–401 | i从旧heap_size开始，每轮i=j使i下降；j末次=(0−1)>>1合法wrap且不再读；finish写root并next=null |
| insertParentInitialize, insertParentGuard, insertParentUpdate, insertParentEqualGuard, insertChainFinish | 405–409 | i1为父索引；guard true才更新；i1=0时由非root插入条件使guard false，不能推所有parent计算无wrap |
| insertSlotInitialize, insertSlotSiftGuard, insertSlotMove, insertSlotUpdate, insertSlotFinish | 412–413 | i向目标i1的子槽逐级上移；读j时必须在活跃范围；此分支guard读取j，须证末次更新到i1，不得套用根分支的unused-wrap论证 |
| extractInitialize, extractSiftGuard, extractChooseChild, extractOrderGuard, extractMoveChild, extractUpdate, extractFinish | 368–378 | s=--heap_size；j<s才读j/j+1；选子后i=j，j=2j+1；最后写heap[i]=heap[s]。原heap_size=1时s=i=0，guard false，heap[0]可为null但活跃区已空 |

Fault不把三类行为合并：g=0为真实invalid_argument；分配/length为正常异常；invalidRead等为语义UB/不满足安全执行的观察，不能伪装为C++主动抛出的异常。

## 前提来源与平台界（M1）

| 条件/风险 | 来源分类 | 本轮状态及后续义务 |
|---|---|---|
| __upoly_mod的q/r彼此及对f/g distinct | 包装局部构造可导出 | Checked源码；后续对象语义证明Open。f/g彼此可相同；不推广给__upoly_divmod或所有五参调用 |
| generic alias分支能结束 | 待证 | 临时输出distinct使第二次alias false；只一次递归；正确move/frame仍Open |
| p素数、同模数约化、非负降序指数、非零项 | 数学输入表示/调用侧导出 | Open；DDF须逐操作保持，未增加p²等新域限制 |
| Zp默认当前模数、set_zero、submul setter | 共享状态与实际算术 | _s_prime已设p则默认k带p；未设为0；set_zero(k)不改变已有prime；setter还须更新ninv/norm。全路径ScalarRep待证 |
| size_t=64、int64_t=64、pointer=8、Term=40、Node=32 | 当前ABI有限平台边界 | S2a-008实测；不声称任意平台适用 |
| v1.size()+v2.size() | size_t加法实际行为/调用者有效vector | wrap是定义行为；需从实际max_size导出不wrap或保留wrap后的reserve请求；不能因reserve小就隐设所有push安全 |
| heap/node/lin的new[]字节数 | allocator正常返回或明确异常 | 需绑定array-new长度/对象size上界；正常返回不等于任意count可分配。失败不得继续当已分配 |
| v_size/lin_size/reset_h增减 | 待证计数/前缀/容器关系 | 在incrementQSize到push之间size关系偏移；capacity/活跃槽/游标界控制点化；状态保留机器值 |
| heap child/parent移位 | 定义unsigned操作+实际读取界 | unused wrap允许；读取处需证边界。child=2j+1在真实成功分配大小范围下拟导出不wrap，推导未完成 |
| 分配成功、STL/编译器执行基础 | 明列可信平台边界 | Assumed平台语义；真实异常保留；不作为商余式恒等式假设 |
| 无效读/释放后使用/signed溢出 | UB或无效模型状态 | 正常执行安全性Open；不当作预期C++显式异常 |

没有添加长度或大素数限制来声称原输入域已完成。原S1的“所有unsigned parent计算无下溢”方向撤回；本v2区分定义wrap与读取越界。状态数据类型包含Fault并不证明它不会发生。
