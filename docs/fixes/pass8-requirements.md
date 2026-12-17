# Issue #2 · Strict 与 Pass 8 前提核对

基线为 `896bb3cd`。目标是保证生成的 29 个原始标记逐个有去向，并且可从实际数组访问反查。诊断 Corpus 仍保留注释，不把其行数计入 Strict 的覆盖率。成功返回本身不能证明整个 C++ 执行没有未定义行为。

## 生成与证明计划

1. Pass 5 在源类型中比较。无符号量转有符号量只验证上界；有符号量保留上下界。负整数字面量转换为机器无符号字采用模语义，不能把该例外用于 Nat 截断。SelectPrime 的哨兵因此移除一条伪前提，Lean 核对实际常量。
2. 在各 Strict 生成器交付模块前，逐条匹配所属定义、完整条件、重复次数及后继操作。将其转成同模块的 `Requirements` 谓词。下列证明放在 `Refinement.Pass8Requirements`，由最终公理审计检查。保留原有算法与返回类型。
3. DDF 的两个入口从空数组错误分支推出非空。循环不变式中的首一性排除零多项式，故幂模的模多项式非空。由 $d < 2^{62}$ 得 $2d \le 2^{63}-1$。退出时由首一化不改变首一多项式及正次数分支推出输出次数非负。
4. Squarefree 的主入口使用 EntryInvariant，开根使用已有入口的非空检查。由首项满足 Canonical 及素性推出除数非零。项次数为自然数，故两次转换共享非负证明。由源次数界及商不大于被除数推出商上界。
5. GCD 预逆使用归一化下界。扩展欧几里得算法的初始除数为正，迭代时用活动分支的非零余数作为下一步除数；模数非零在扩宽后保持。三个进位逐个分类为 0 或 1。EDF 的除数是常量 2。
6. FactorZp 与 SelectPrime 由各自入口保护分支推出首项可读。Hensel 的除数数组由入口保护，余式由外循环条件保护。两个合并分支各有两次同模取余，分别由正模数证明。合并迭代器用长度界还原有符号比较，再按两个序列的耗尽情况分别证明访问合法。

这些是指定入口、分支和循环不变式下的局部证明。另行核对实际读写点，防止只数注释而遗漏未标记的操作。读写清单用于检测源代码变化，不代表每个访问都已获得无条件的形式证明。底层运算内部、TD-5 和调用链全程安全性不在这批结论内。

## 数组反查补充

范围循环在 $i < n$ 分支可将带感叹号的读写还原为有界读写。EDF 从 EntryInvariant.nonempty 得到首项有效。重组排序从 PhysicalFactorQuality 的首系数模非零排除空数组。iota 的初始数组长度等于 count，每次 set! 保持长度。合并循环分三种情形；某一侧用尽时由析取条件推出另一侧有效，两侧都未用尽时可同时读取。Pass 8 在 $2^{63}$ 以内把机器索引还原到自然数后应用同一结论。

## 核对表

每个名称同时指生成模块下的 `Requirements.<name>` 和 `Refinement.Pass8Requirements.<name>`。生成时校验所在定义、条件、相邻操作与出现次数。重复条件共享定理，逐条消费。基准的 29 行中，28 行对应下列 25 个谓词，另 1 行由哨兵的模转换规则处理。

| 模块 | 基准行数 | 证据 |
|---|---:|---|
| StrictDDF | 5 | makeMonicHead、powmodHead、twiceDegree、outputDegree、ddfHead |
| StrictEDF | 1 | exponentDivisor |
| StrictFactorZp | 1 | constantHead |
| StrictGCD | 8 | preinverse、quotient、modulus、nextRemainder、firstRemainder、mulCarry、highCarry、lowCarry |
| StrictSelectPrime | 2 | selectionHead；`uint64_t(-1) - 58` 用 `#guard` 校验 |
| StrictSquarefreeZp | 6 | rootDegree 两次、rootQuotient、rootPrime、rootHead、sqfHead |
| Pass8HenselDivmod | 6 | divisorOnly 两次、divisorAhead 两次、remainderHead、divisorHead |

## 维护与复验

- `proof/cpp2lean_v2/tests/fixtures/strict_accesses.tsv` 按 Lean 声明记录读写次数、去注释后声明的 SHA-256 前缀和守卫依据。零次的行涵盖算术义务和部分调用方保护。114 次匹配包含规格表达式，不能解释为 114 条不同的可达执行路径。
- 清单变化时先检查变更的下标、分支、循环递增及调用者，必要时补证明。核对后仅更新相关声明的记录。摘要用于提示复核，不是语义证明。
- 在 `proof/cpp2lean_v2` 运行 `python3 tests/test_strict_requirements.py` 和 `python3 tests/check_strict_requirements.py`。各生成器的 `--check` 另行验证输出可复现。在 `proof/lean` 运行 `lake build CLPoly.Refinement.FinalAxiomAudit`，再按 Lean 工作流执行公理审计。
- 这些 Lean 定理验证指定前提下的局部结论。它们没有修改入口签名，也没有将任意调用的成功返回加强为整条调用链的安全证明。例如排序需要输入满足 PhysicalFactorQuality，模除法需要正模数。清单中的手工复核和局部证明仍须与各条调用路径对接。

## 第二轮 · 固定定理类型与连接入口

1. 把局部定理的全部绑定变量写入声明，包含 DDF 的隐式参数和循环不变式。将 25 个审定的完整类型以 Lean 全称量化形式单独保存。Python 核对完整陈述，Lean 用带显式参数的定理常量逐一检查预期类型。新增 False、结论作为前提、隐式参数和修改合法前提的反例。只换证明体应通过。
2. DDF 在实际产生的循环参数上定义逐步条件，按代码使用相同的次数比较、幂模、GCD、分裂条件、首一化结果、归一化商和下一状态。退出时检查最后一次首一化与次数转换。按已有的良基度量归纳。每一轮用 DDFLoopInvariant 和 strictDDFRawPrefix 建立当前义务，分裂分支用 strictDDFRawSplitSuffix 对齐原始调用与下一状态，另一分支用 noSplit，严格递减排除回退。入口使用同一首项、初始幂和结果数组，把证明和原始运行等式、原有精化结论一同返回。
3. SQF 的开根需要逐项验证非负、素数除数、商的上界。由 Canonical 和稠密长度界推导每项次数界，开根保持长度使裸首一化有合法输入。非零导数分支还要检查 Yun 循环中每次带守卫的首一化及余项的开根。沿实际递归子状态使用严格下降和子状态不变式归纳。只把已接入的操作列入路径结论。
4. 从 FactorZp 入口的原有假设取得实际运行等式。常数分支只需非空。正次数分支由生成首一化与已证模型相等取得实际输出，按次数、长度守恒构造 SQFReady。对 SQF 实际返回数组中的每个分量应用 DDFReady，进而对实际 DDF 输出逐一取得 EDFEntryInvariant。任意递归 EDFState 都携带该不变式，因此读取首项与常数除法前提成立。这些结论只覆盖列出的操作。

### 第二轮可核对的结论

- `Refinement.Pass8Requirements.ddfEntry` 给出 `DDFEntryPath f`、原始返回值和 L2 语义。输入素数匹配由首一性与规范表示推出。每个分支的路径条件用实际生成的运算构造后继，退出余式由生成循环的实际返回值索引。
- `sqfEntry` 从 `EntryInvariant` 给出 `SQFPath`、原始返回值及 L2 语义。路径随 `pass8SQFStep` 的实际子状态递归，Yun 迭代沿 `pass8YunIteration` 的实际后继递归。两处开根检查所有有效下标，包含结果首一化的输入非空条件。
- `factorEntry` 在原始入口已有的素数、预逆配置、EDF 终止性、规范表示、非空及次数界下，给出 `FactorCalls` 和成功执行的 `FactorZpCorrect`。它覆盖常数分支和正次数分支，对实际 SQF、DDF 中间数组逐项量化。独立的 `edfStateCalls` 适用于携带相同不变式的任意递归 EDF 状态。这里没有证明所有 RNG 均终止。
- 以上覆盖 DDF、SQF、FactorZp、EDF 中列出的 12 个局部命题。其余 13 个命题（GCD 字运算、选素数和 Hensel）仍是局部结论。没有将 114 个表达式全部提升为路径证明，也没有形式化证明 C++ 到 Lean 的翻译完整性。路径条件是手工对照生成代码定义的，清单同时锁定了相关生成声明和 8 个路径谓词，后续变化需要复核两者的对应。
- `Pass8RequirementTypes.lean` 用独立保存的全称量化类型核验 25 个操作定理、6 个读写引理和 8 个路径定理。Python 对比完整声明并核对审计条目，Lean 再用显式参数检查定理常量的类型。审查时应特别注意同时修改定理和基准类型的变更。

## 第三轮 · 字运算、选素数、Hensel 模除法

1. 在 StrictGCD 的实际逆元循环上按余数的自然数值归纳。首步由合法非零剩余取得除数非零，活动分支的余数成为下一除数，余数严格下降。沿生成的系数、商和两次取余构造后继，返回值与原始循环逐步对齐。由 DensePreinvConfigured 还原正规化模数和预逆字段，以正规化下界消去预逆除数条件。乘法与三字归约分别用现有的机器运算分解定理对齐，检查每一轮的真实进位操作数。保留原来的数值正确性结论。
2. 选素数的首项由入口的空数组和次数联合守卫保护。证明任意到达循环的调用（即使之后失败）必有安全首项，并对具体成功调用保留已证的 SelectionCorrect 与 SelectionPhysical。把候选素数物理配置与上述字运算契约连接。
3. Hensel 从实际 Strict 模除法中的求逆成功推出 $m>1$。用 Pass 8 的原始 entryBody、outerBody 和 mergeBody 代入命题值的延续。对任意余式和商，停止分支不访问首项，继续与合并分支从活动守卫取得首项非空。两个取模分支在合并开始和任意下一步使用同一正模数。检查回边与合并返回的延续保持固定参数，连同已有 EntryRun 和模多项式等式给出入口结论。此处不把任意 .ok 当成执行安全证明。

补充对真实首项的连接。对任一非空且满足 RawDensePolyRep 的堆区，最高下标 $n-1$ 在界内，正规化长度仍为 $n$ 说明对应多项式的最高系数非零。由切片读取等式得到真实 UInt64 首项，并由非零系数和规范剩余界分别推出该字严格为正且小于模数。将其用于 inverseEntry，使公开 GCD 工作区的字运算结论包含可读首项的求逆路径。零长度时源程序提前返回，不把正长度强加到顶层输入。

### 第三轮结果与适用范围

- GCD 的 8 个字运算条件由 `wordCalls` 及相关运算定理覆盖。`gcdEntry` 从工作区取得同一个模数配置，给出这些条件和原 GCD 精化结论。乘法、归约可实例化到任意输入字。求逆要求非零输入，对非空且有 `RawDensePolyRep` 的切片，`DenseLeadPath` 从实际堆读取推出这个条件。这里没有逐次证明 HGCD、Euclid 的每一次读写都满足切片表示。
- 选素数的 1 个首项条件由 `selectionPath` 在进入循环时证明，无须假设随后成功。`selectionEntry` 仍以成功返回为前提给出选择结果的正确性及候选配置上的字运算结论。
- Hensel 的 4 个条件由 `henselEntry` 在原有可表示、规范、合法且可逆的输入域上证明。对同一组商和余式同时取得 Strict 成功、Pass 8 的 `EntryRun` 和模多项式恒等式。
- 至此，28 处对应的 25 个局部命题均有入口或带前提的路径结论。完整类型核对覆盖 52 条定理。清单仍包含 114 个数组访问表达式（含规格），用于提示复核。以上结果不能推出任意合法 C++ 输入的全部内存访问均安全。

## 第四轮 · 整数入口与求逆调用点

1. 以公开整数入口原有的成功返回和原有不变式为前提。对 Except 的每次成功绑定提取实际中间值及等式。按生成代码的因子修正、Bézout 修正顺序，分别追到乘法结果与实际除数。由两次模除法成功应用第三轮的 henselCalls，给出任意初始商余数组上的四个条件。这里需要的是 henselEntry 中的路径结论。完整 EntryRun 还要求可表示长度，单靠各项次数小于 $2^{63}$ 最多得到长度不超过 $2^{63}$，不据此推断严格不等式。
2. 按 HenselLiftTree.nodeCount 归纳。记录节点读取、单步结果、写回和再读取，按左右哨兵依次递归，右支使用左支返回的数组。提升循环按 target + 1 - m 归纳，回边使用 $m^2$ 和本轮实际节点数组。沿目标、调整、建树、提取和归一化绑定取得实际执行证据。
3. 沿 retryLoop 的 Int32 精度度量归纳，复用 nextPrecision_increases。每轮记录实际提升结果、重组、完成判断和下一精度。外层用 concreteFactorSquarefree_eq 回到同一 Strict 执行，由 selectionEntry 取得选素数条件，分开处理单因子直接返回和多因子重试。保留公开入口的原精化结论。
4. 核对求逆的长除法、稠密结果归一化、公开稀疏首一化三处。短除法不求逆。长除法用规范化保持长度和真实读取等式证明最高字非零；结果归一化用非零结果的表示推出正长度；公开首项由首一性和规范性得到 1。每个调用使用 inverseEntry 追到实际求逆循环及数值结果。沿现有 Euclid/HGCD 的除法接口使用同一除数范围和规范化前提，不增加顶层假设。

HGCD 内层的连接按首个输入长度归纳。基本情形没有除法。对非基本情形，由已有子调用工作区及较小长度执行定理取得第一对高位结果、重建数组与表示不变式。若未提前退出，应用 middleCalls 于重建后的真实除数，随后沿 middle.c0/d0 进入第二个子调用。两处子调用都按同一截止长度选择递归或迭代。迭代先由 hgcdIterInit_refines 得到初始矩阵不变式，再按当前第二多项式的长度递减，用 hgcdIteration_succeeds 传递至两次矩阵行更新之后的实际堆。外层分别按余数长度和第二个输入长度证明 Euclid 与 HGCD 驱动循环，沿用现有工作区提供者。

### 第四轮结果与适用范围

| 入口 | 本轮取得的证据 | 保留的条件 |
|---|---|---|
| `factorZZEntry` | 选出的实际候选、单因子直接返回或重试的起始精度、每轮提升和重组，输出满足 `FactorZZCorrect` | 原公开定理的规范性、本原性、非空、次数界、初始素数、运行准备条件和成功返回 |
| `liftCalls` | 每轮提升遍历的实际节点，因子修正和 Bézout 修正的两次模除法都满足 `HenselCalls` | 对成功提升证明。没有要求初始商余数组，也未额外要求两次中间乘积的长度界 |
| `gcdPathEntry` | 由同一次稠密构造、调度与归一化，取得求逆条件和公开 GCD 的规范结果 | 素数模、两输入规范且非零，原 `RawGCDWorkspace` 所含的配置、内存及递归工作区条件 |

两次除法都由实际绑定取得成功等式，调用 `henselEntry` 与 `stepCalls` 共享的 `henselCalls`。Bézout 阶段使用更新后的节点。没有声称从整数入口为每一次模除法导出额外的 Pass 8 `EntryRun`。要使用该更强结论，仍需 `henselEntry` 中的可表示长度等假设。

`DivremCalls` 区分短除法复制和长除法求逆。五个调用位置为 Euclid 轮换、HGCD 初始除法、HGCD 主循环、迭代核和递归重建中段。递归的两个迭代分支分别使用 `ws.q` 和 `ws.a2`。另外两处求逆分别读取真实稠密结果的最高字和转换后的首一稀疏首项。这是特定求逆路径的证明，没有推广到任意裸堆、所有下标读写、所有有符号算术或整个 C++ 实现。

路径谓词由人工对照生成声明编写。变更核对表同时记录生成代码、稠密 GCD 包装和谓词的摘要。摘要变化要复核两侧的对应关系。摘要本身不证明翻译正确。当前独立类型核对共 69 条。对隐藏前提和额外公理，分别运行 Lean 类型核对及公理审计。仅运行 Python 的源文件清单检查不足以排除这两种改动。

在 `proof/lean` 下执行 `lake build CLPoly.Refinement.FinalAxiomAudit` 后，可运行 `python3 scripts/test_pass8_audit.py` 复测两组变异。两个工作流对 `fix/pass8-require-obligations` 的推送启用检查，原有 PR 目标分支不变。

## 第五轮 · 整数分解的候选素数

1. 对生成的 tryCandidateRaw 逐个匹配。首项模素数为零、降次或空数组、空导数、非常数 GCD 四种跳过都发生在首一化前。执行到 factored 则提取真正的模约化、首一化、DDF 和分量循环的成功等式。
2. 利用 tryCandidateRaw_factored_refines 的 GoodPrime.sqfree，按 polynomial_mod_toPoly 将无平方性转回约化数组。用 upolyMakeMonicIR_refines 的重构等式和 Squarefree.squarefree_of_dvd 得到首一化结果无平方。由 Polynomial.natDegree_map_le、首一化保持次数以及规范项的次数上界建立 DDFReady。对同一数组调用 ddfEntry 和 strictDDFCall_refines，以 Except.ok.inj 识别实际 DDF 输出。
3. 按剩余分量个数归纳。用 set_read_back 消去原值写回。每次从 DDF 输出的 EDFEntryInvariant 应用 edfStateCalls，并把实际随机状态和累加的因子传给下一项。
4. 选素数循环按剩余成功尝试数和素数迭代器的秩作字典序归纳。跳过分支不增加尝试数。分解成功的候选均给出上述证据，再区分提前返回、替换当前最优和保留旧结果。按真实初始素数、首项和随机状态将循环接入 IntegerCalls。不增加 factorZZEntry 的前提。核对生成声明、路径谓词、完整类型和公理依赖。稠密 GCD 的独立入口与本文的其余范围不变。

### 第五轮结果与论文表述

`IntegerCalls` 中的 `CandidateRounds` 从选素数的同一初始状态走到相同的返回记录。四种筛除情况由 `ScreenedOut` 说明停止位置。每个实际进入分解的候选在比较因子数量前均需满足 `CandidateCalls`。因此，后来被替换、从未成为最优或触发提前返回的候选都在范围内。对于每个这样的候选，首一化输入非空，DDF 路径作用于首一化后的数组，EDF 路径逐项使用 DDF 的实际输出和前一项返回的随机状态。

可以表述为，在各自公开定理的输入及运行环境假设下，两个分解入口均满足本文核对的生成前提。其中有限域入口无需假设运行成功，整数入口以成功返回为前提。候选素数上的首一化、DDF 和 EDF 已包含在整数入口结论中。路径谓词由人工对照生成代码编写。稠密 GCD 内核仍在独立工作区前提下表述，本文不据此断言全部 C++ 访存安全。

本轮使用临时分支触发运行最后一次 CI。清理提交仅恢复两个工作流的原推送分支列表，保留公理反例测试及原有目标分支的检查。
