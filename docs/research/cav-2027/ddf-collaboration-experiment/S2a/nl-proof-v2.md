# 自然语言草稿 v2（回应 S1-R1 H1–H3/M1–M2）

仍待监管模拟审查，未形式化。保留 [S1原稿](../nl-proof.md)，以下替换其heap前缀、控制点、终止及unsigned部分；S1获认可的monic唯一性收尾不变。所有新增不变量和下降结论均Open，数据定义编译不消掉这些义务。

## H1：reset_h必须是节点前缀，不能任意集合

记N=|g|−1，node[t]固定对应g[t+1]（773–778）；尾指数b₀>b₁>…>bₙ₋₁。商项指数a₀>a₁>…按已完成outer轮归纳维护；node[t].cursor指下一项商索引。stream是所有已生成商与该固定g尾项的乘积，按商索引递增消费。各stream暂时最多一个可见节点；它的未来项也在ghost T中。

**稳定边界（outer入口、完成同次链消费后、push新商前）**：设当前已生成商数qCount。

- qCount=0时，所有节点cursor=0，reset_h=N。它们的mono默认构造为0但尚不是stream乘积，next仍未初始化；无heap/lin活跃项；这是初始化特例，不用空Q的“最后指数”。
- qCount>0时，e=reset_h，恰好t<e的节点cursor=qCount（暂时用尽）；t≥e的节点cursor<qCount，处于heap/lin/当前链三者之一。用尽节点不是任意集合：它们恰为**node顺序的前缀**。
- 在m轮已消费该次数的若干节点时，增加一个局部已取出节点/局部债务类别，以免把当前节点同时留在heap链和lin；已消费同次节点的次序由真实next决定，不假设链按node索引排序。

**为何用尽能成为前缀**（需要证明，而非新增前提）：对固定旧Q，node[t]最后一项指数是a_last+b_t。若node[t]已用尽，则该最后事件已在前一frontier或当前m被消费。对s<t，a_last+b_s>a_last+b_t；更高指数必须先消费，因此node[s]早已用尽。相等链里可能多个stream碰到同次m，但它们的“最后事件”最多一个，因为所有b_t不同。故每次exhaustNode（811）时该t应恰好等于旧reset_h，++reset_h才符合前缀长度。

这里“更高事件已消费”从下节的frontier coverage得到，不能仅凭heap root最大假设：必须证每stream下一项始终可见或合法延期，未可见的后项都小于其当前项；没有用尽的更高最后事件藏在未来部分。初始空Q特例→已排序旧Q与coverage→每次消费/暂停→前缀，是单轮的依赖顺序。

**新商之前/之后的瞬时边界**：push前旧qCount=q₀、prefix=e₀，所有t<e₀的cursor=q₀。C++先++v_size再push（829–831），中间保留v_size=q₀+1、vector.size=q₀，尚不可按新索引读取。push成功后actual.size=q₀+1且新商指数低于所有旧商。reset循环从e₀向0递减：每次先--reset_h，取t=reset_h，cursor原值q₀现已有效，计算new_q*g[t+1]，再真实VHC_insert。循环中：

- 尚待重启前缀[0,reset_h)的cursor=q₀，是相对**旧Q**用尽，不能称相对新Q用尽；
- [reset_h,e₀)已重启并在heap，cursor=q₀；
- [e₀,N)原active/deferred stream保留cursor<q₀；
- 当前helper参数节点另列，避免容器计数重复；全部重启完才恢复稳定active分区。

延期lin中的节点来自当前消费但未用尽的stream，因此其cursor<q₀，不可能属于旧prefix[0,e₀)。新商的加入给所有stream追加未来项；旧非前缀节点仍先消费旧项，不能强行跳到新商。lin逐个重插后恢复outer入口。

**零消去**：k=0时不增Q、不重启prefix；旧Q固定，已经消费的stream cursor仍推进、prefix仅按真实用尽增长，lin重插恢复coverage。m<d产生余式同样不新增Q。f输入项与heap同次时，在计算k之前仅input cursor前进，不改变任何node cursor。

尚无机器证明或穷举反例搜索。若后续发现上述前缀推导不能和真实next/lin调度对齐，必须报告具体状态/反例，不能把reset代码改成“收集任意exhausted节点”。

## H2：每个控制点的代数债务与局部终止

固定已输出Q/R，令U为v1Ptr到end的输入项和；T为各stream从其cursor起、到实际Q末尾的未消费尾积之和。未读input、未消费乘积与当前局部残差不能重复计数。

| 控制区域 | 局部项和/守恒解释 | 单次循环或转移下降 |
|---|---|---|
| outerGuard / chooseSource | F=QG+R+U−T；局部C=D=0 | 外层只在整轮间比较frontier+1 |
| takeDividend | 先读项再cursor++；U'=U−cx^m，C=cx^m | 有限直线区；input剩余项数减1 |
| takeHeap / zeroAccumulator | 不删stream；C=0，T未变；k可从任何允许prime的零开始 | 直线区，后续同次消费 |
| subtractProduct前 | 选中stream当前项P仍属于T；读q/b的安全性先由HeapRep提供 | 当前next有限链长度 |
| submul已改k而cursor尚未++ | C'=C−P，T尚未变，需要局部正债D=P，使F=QG+R+C'+U−T+D | 直线区；D仅本节点 |
| cursor++后 | T'=T−P，D归零；C'已减P，恢复F=QG+R+C'+U−T' | 单个stream一个索引增长 |
| defer / exhaust / consumeNext | node按控制点只属一个活跃/当前/deferred/prefix类别；mono重算不更改项和 | 当前root链处理一次节点后链长减1；其next不能含已处理节点 |
| equalRootGuard / extractRoot | 同次链耗空后extract；已处理节点都在lin或prefix，未在本轮重插 | outer同次根数减1；处理同次开始时可见节点至多N，不能新添同次节点 |
| divide / quotient push前 | C=kx^m，准备t=(k/a)x^(m−d)，但Q尚未含t，T尚不包含新尾积 | 有限直线区；ScalarRep委托有限子调用待证 |
| push成功、restart尚未全部完成 | Q'=Q+t，ghost T立即增加t*tailG（包括待重启节点），C归零；phase记录旧qCount/e₀ | reset_h每成功迭代减1，节点插入helper另有局部度量 |
| remainder push / k=0 | C转R或为0；Q与stream集不变 | 有限直线区 |
| lin drain | T包含所有延期未来项，lin仅调度；当前helper参数从lin移出后独列 | lin_size每次减1 |

为了使ghost T立即包含新尾积但实际cursor状态尚未重启一致，PendingRep需带phase/q₀/e₀；不能只用同一个无phase“cursor到Q末尾且用尽不含新项”的定义。前缀重启时cursor未变（仍q₀），故T值不改变，改变的是可见性与结构分类。

### 非循环依赖的outer归纳顺序

1. outer入口携带旧Q严格降序、所有stream有序、可见下一项覆盖和旧frontier界；初始Q空、input严格降序建立base。
2. 由旧Q降序，消费节点cursor后若还有旧Q下一项，其指数严格低于当前m。消费全体同次root不把deferred节点重插，因此同次处理有限；未选的不同次root与下一输入指数≤m，完成后严格<m。
3. 处理k前已知m，若生成新商t，则其指数=m−d。它低于上一次商指数，因为从上次生成商的轮到本轮，每次已完成frontier严格下降；中间零消去/余式轮无需新Q证明。
4. 由G尾指数<d，新商所有尾积指数<m。插入旧deferred、新重启节点和未来项都不产生≥m项，得到下一outer入口frontier<m，同时维持扩展Q严格降序。
5. 由非负指数和有限input/streams，outer度量为空工作0、否则最大剩余指数+1严格下降；没有把终止性参数交给调用者。真正run尚未实现，未来只能在这些局部引理完成后组合良基递归。

### 各helper有限度量（不是猜全局tuple）

- 当前next链：从当前head可达且未访问节点数。所有next读安全、无环、唯一所有权由结构关系先证；consumeNext后减1。
- 同次root集合：本轮开始的同次可见节点数或heap同次bucket数。每个root链消费并extract后减1；lin直到系数输出后才重插，无新同次节点。
- reset重启循环：进入时固定e₀；观察reset_h.toNat，每次guard>0后--严格减1，helper调用单独终止；lin drain用lin_size.toNat同理。
- VHC_insert根上移：guard i>0，每轮i=j=(旧i−1)>>1，i严格减小。语句末更新j可能wrap，但下次先读i guard，i=0时不再读j；度量用i，不用j。
- VHC_insert parent search：在非root、非equal-root分支，若i1=0，comp(new,root)=false，guard不成立；guard true时i1>0，(i1−1)>>1<i1。读取有效性仍需heap分层不变量。
- VHC_insert向指定slot上移：guard j!=i1，在合法祖先链中j是i的真祖先、i'=j<i；i1为固定停止祖先。每次读heap[j]前证明活跃，终止guard不依赖可能无用的末次parent值。
- VHC_extract向下筛：s固定，guard j<s；选择j或j+1后将i设为所选子节点，深度增1。用“剩余树高度”或s−当前i递减；j=2*i+1的机器计算与Nat一致须由成功分配大小/索引界导出，不先假定。break分支立即结束。s=0时不进入筛。
- init-node/singleton范围遍历：固定end与有效iterator，剩余元素数递减；alias递归至多一次（临时输出fresh）。Scalar inv_prime等子调用的终止仍独立Open。

有限直线控制点按固定源语句顺序完成；每个局部loop有自己的进入/退出关系与良基论证，然后outer调用它们并用outer下降组合。尚未写step或WF run，也未通过给签名新增“任意终止证明参数”来假装可执行。

## H3：机器unsigned更新与有效读取分离

本配置实测size_t=64。保留UInt64运算。`j=(j−1)>>1`在j=0时值为2^63−1，C++定义良好；不产生signedOverflow或invalidRead fault，只有之后实际使用它读越界才违反安全性。ABI probe已观察该值；不是heap算法普遍正确性测试。

根上移最后一轮：i=1、j=0；先heap[1]=heap[0]，再i=0、j=(0−1)>>1；下一次先检查i>0，false，故不读wrap后的heap[j]。向目标slot上移类似，但停止条件j==i1，需要证明到达目标祖先时更新值是它，不能把所有情况都按根分支草率处理。

extract原size=1时，s=0、i=0、j=1；j<s为false，最后heap[0]=heap[0]仍在原分配槽范围，可写null；活跃区size=0，没有新root非空要求。无效/旧值允许留在非活跃capacity。插入相等root时next可指旧root，无新heap槽；本轮后续next走无环证明Open。

源有符号指数的差/和仍需证明INT64范围。size_t所有更新/shift应先按机器值执行，然后对**实际读取**地点给界；不能用Nat截断减法等价替换或将合法wrap改为错误。

## M1/M2与当前结论

前提来源逐项见[状态与控制点页](control-points.md)，AST绑定边界见[binding说明](binding-report.md)。共享_s_prime、Scalar四字段、输入别名及fresh输出责任已进入数据布局；未实现ScalarRep或函数体执行。

依赖与目标保持：完整返回商余式、R=F%ₘG、真实乘法/GCD/四参精确除法及DDF入口均Open。S1认可的数学唯一性收尾不变；H1/H2/H3修订是否足够由监管判断，当前不声称草稿通过。
