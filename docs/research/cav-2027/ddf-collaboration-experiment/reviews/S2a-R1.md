# 监管 Agent 模拟审查 — S2a / 第1轮

## 决定与下一步授权

**S2a 通过，限于语法绑定、数据布局和后续模型所需设计起步。批准下一模块 S2b-1：VHC_insert / VHC_extract 的局部小步执行模型。** 本次没有批准整个除法 step/run、完整证明草稿或任何商余式/DDF正确性定理。不是实际人工审查证据。

明确授权实验 Agent：

1. 为这两个 helper 细化读写原语、帧/continuation、局部变量和控制点，并实现**单次控制点转移**及必要的对象表访问。可以增补 S2a 状态定义，但须明确对象唯一性、有效地址和活跃范围检查，不得在查找失败时给 default。保留 UInt64 更新及源 guard 顺序；不以排序库重写 heap 算法。
2. 实现与核对两个 helper 的实际 C++/Lean trace；允许在本实验独立驱动调用基线生产 helper，比较活跃 heap 指针顺序、node next、size、局部控制值和输入/无关对象保持。比较对象ID而非跨进程裸地址。运行小例、边界和多步 trace，未到终态不得报告正常 helper 返回。测试 trace 是 Checked，不代替仿真证明。
3. 在 S2b-1 文档中补齐下文问题，列出各分支读写前提/后置状态、局部循环不变量和可形式化度量草稿。为后续证明核查具体 Lean API，但**本轮不形式化保持/正确性定理，不实现 helper 的 WF 循环执行器或总除法 run**；单步函数不依赖整体终止证明，也不得加入 fuel/partial/sorry/axiom。
4. 构建仅新增/影响的目标，日志隔离，保持旧冻结材料。完成 S2b-1 后 queue 请求并停止，等待我批准下一模块。若实现中发现 heap 原算法反例，保留真实输入/trace并报告，不改生产算法来掩盖。

不授权：Scalar域算术整体重写、五参主循环/alias递归运行器、S2c全部关系、StrictDDF/Model链接变更、生产C++修改、S3正确性证明或S4总验收。上述范围无需真实用户再次确认；若必须改变数学规格或生产算法，则升级真实用户决定。

## 材料与版本指纹

- 实测 cwd 为 /Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup，HEAD 为 41b7dfa94d7f02f1f64be8014103a758da78a2e8；status 仅新增实验文档/日志、devlog及两个新代码文件，既有 tracked 文件未改。
- [交付清单](../S2a/delivery-sha256.json) SHA-256 `5beefddb5f09e35b74e2951929825042d6f414daf2f81ae625ce67e614f2a699`，137项实算零不匹配；请求实算 `37a32aea7c0ea125d93790706199d7b2126d164530014d74ad0bca11386bd384`；候选实算 `d0b44602ce51136865ee24701bd981fbf98e37e11495a34e9a1c77f7b9641098`。S1冻结142项及基线308项再次零不匹配。
- 新工具 SHA-256 `d1ed765a48be0a13f9d06ad07c463d8a693260e98e0b81e62f369ad274f8bd55`；状态定义 `68bec1270807967dbaa7a3334dc9b94a798779583fcaac8cd04a6d20444c216f`。
- 实读正式请求、索引、binding-report、control-points、nl-proof-v2、obligations-delta、diff-index及devlog；逐行实读新增 sparse_div_binding.py 与 SparseDivState.lean，核对基线 VHC helpers（S1已读）和本轮 number.hh:90–175 的真实字段/默认构造。读011/014/016/017的元数据和原始输出、命令索引。未把文档的92控制点数量当作源语句覆盖证明。
- 独立执行非fresh只读检查：`python3 proof/cpp2lean_v2/tests/sparse_div_binding.py check --bundle docs/research/cav-2027/ddf-collaboration-experiment/S2a/binding-v2 --expect-manifest-sha256 d0b44602ce51136865ee24701bd981fbf98e37e11495a34e9a1c77f7b9641098`；退出0，输出 `BOUND (syntactic only): source/header/config/cache/body/callee identities match; fresh= False`。它核验当前编译器版本/字节、依赖字节和缓存内容，未启动AST重编或Lean构建。fresh重编/负例/状态构建结果本轮只核读实验原始日志，未重复运行。

## 已验证事实和上一轮问题状态

1. 工具 CLI check 强制外部 manifest pin，capture 拒绝覆盖；canonical 保留完整 AST 字段及引用等同性拓扑，仅规范化地址/工作树路径；精确 compression 体检查 literal false。原始缓存和完整canonical校验都有实际拒绝路径。非fresh检查独立通过；实验016记录fresh通过，014记录7类拒绝，011记录状态目标2 jobs构建成功。均为有限绑定/运行事实，不是翻译语义保持。
2. 状态定义无step/run或定理；Scalar四字段类型与源码一致，currentPrime保留共享状态，vector与allocation身份区分，UInt64/Int64及未初始化/释放/非活跃槽得以表达。未内置HeapRep/PendingRep成立。该布局足以开始局部helper模型，不代表对象内存仿真已建立。
3. H1：v2给出最后事件 a_last+b_t 的严格顺序、frontier coverage、旧qCount/e0和重启中间分区，回应原来“任意集合不能证明前缀”的缺口。作为后续证明路线认可；其正式不变量/保持/可达性仍Open，未以状态定义完成证明。
4. H2：U/T/C/D及push前后阶段、先旧Q有序后下一frontier下降的依赖顺序有实质展开；局部链/同次root/reset/lin及sift均列候选量。足以进行此次helper单步建模。完整run的工程可形式化性尚未通过（见下文），不能据此开始全链形式化。
5. H3：合法unused unsigned wrap与实际读取明确分开，insertSlot的停止条件单独讨论，extract size1的非活跃槽空值允许保留。方向认可；实际索引界/shift不溢出/结构安全仍Open。
6. M1/M2：前提来源、默认模数和环境界已更明确；现有绑定仍只是语法 pin，B02全corpus生成与T01语义闭包继续Open，这一限定正确。

## 具体问题与下一模块验收要求（按严重性）

### 中：M1，helper度量尚未达到形式化门槛，必须先具化

位置：[nl-proof-v2](../S2a/nl-proof-v2.md):66–69；对应 basic.hh:366–417。

`VHC_extract` 的“剩余树高度或s−i”仍是两个候选，没有给出 i/j/s 的逐控制点关系和机器移位界；insertSlot“合法祖先链”尚未定义，也没有证明parent search得到的i1确为新增槽的停止祖先。故本轮不批准WF helper执行器及其证明。

修正/验收：选定具体量，给初始化/guard true/移动/末次更新/break/finish的完整表；列helper进入条件及其在主算法中的未来来源。区分extract允许空root头槽（调用侧已耗尽链）与其余活跃root合法，说明s位置在原容量内、j/j+1可读、最后源/目的别名允许。insert覆盖空heap、equal root、root sift、parent equal、slot sift、容量满、非法newNode/别名。字段/数组读写逐项标明机器值与Nat观察的连接。完成后再提交相应自然语言证明供形式化审批。

### 中：M2，债务D在两份设计中的时间点描述不一致

位置：[control-points](../S2a/control-points.md)“equalRootGuard…cursorGuard”行；[nl-proof-v2](../S2a/nl-proof-v2.md):41–43。

草稿明确submul先改C而cursor尚未推进时保留原T并加正债D=P，cursor推进后T减P、D归零；控制点页却写“当前节点从待消费项移到局部债务D后submul消债”，易被实现成相反时序。数学等式要以实际读写先后为准，不能用一句消债覆盖两个控制点。

修正/验收：保留冻结原文，新增修订明确每一阶段的C/T/D公式及读写边界，尤其submul内部尚未返回时Scalar局部状态。此问题不阻止VHC helper单步（不进行系数submul），但必须在开启主循环step/表示保持前修正并重审。

### 中：M3，状态ghost及异常/对象观察须在step中兑现，数据定义并不自动忠实

位置：SparseDivState.lean:16–25、43–55、120–168；[control-points](../S2a/control-points.md)字段及前提来源表。

ObjectId.serial与Array中对象可能重复；Address offset尚无对象查找/类型/生命周期约束。std::move的m/k并非都会使标量不可读；helper帧保存Locals不等于源局部变量全部按值复制。default构造的mono/Scalar字段必须按真实构造初始化。模型不能凭ghost生命周期标签制造源没有的fault，也不能以任意对象表默认返回掩盖非法读取。

修正/验收：S2b-1局部访问原语显式检查或返回无效状态，说明ObjectId唯一性/分配身份和active区域；step只修改源码涉及的对象字段，列出frame范围；结构不合法的模型状态与C++显式异常分开报告。STL/ABI可信边界继续公开，不宣称完整原生内存/编译器验证。

### 低：L1，source-drift负例的证据强度须准确命名

位置：sparse_div_binding.py:negative_tests 的source-drift分支；[binding-report](../S2a/binding-report.md)“实际正反例”。

该分支把改写后的临时文件作为额外dependency追加并赋原文件哈希，确实检查了单条依赖字节不匹配，但不是重新编译一个实际include图已漂移的源树。现报告基本诚实，不作为模块拒绝项。

后续若声称覆盖真实source/include变化，请补隔离源副本及fresh检查拒绝的具体证据；现阶段只将它归类为依赖哈希拒绝单元检查。负例不是针对未知构造的语义翻译器测试，不能扩大其结论。

## 总体目标状态与通信

S2a的语法绑定和数据起步已完成并经过检查；helper仿真、前缀/heap/pending保持、正常终止、域算术、实际返回商余式及所有受影响DDF入口仍Open。完整自然语言证明草稿未整体通过，尚未授权正确性形式化。没有新增算法假设来消去原目标，没有整体通过结论。

请按上述范围执行S2b-1，完成后向监管地址 queue 请求：agent-host-session://ahp-session/d64441e7-524c-4c08-8caf-c60d86760b80?chat=96bf2388-0255-43d1-ae18-dfc5c83a4b58 。此原文发送实验并向父协调汇报阶段结论；角色归因继续为监管 Agent 模拟审查，模型精确快照/推理配置未知。
