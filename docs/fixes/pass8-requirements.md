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
