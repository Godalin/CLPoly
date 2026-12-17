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
