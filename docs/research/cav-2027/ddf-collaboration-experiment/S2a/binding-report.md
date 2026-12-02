# S2a AST/源/类型/callee 绑定报告

工具：[sparse_div_binding.py](../../../../../proof/cpp2lean_v2/tests/sparse_div_binding.py)。它只提供可复查的**语法候选绑定**，不是翻译器语义保持或算法正确性证明。不能凭 `BOUND` 输出认定T01/B02整体闭合；没有修改StrictDDF、Model或C++链接。

## 具体输入与独立依赖清单

当前候选：[binding-v2/candidate.json](binding-v2/candidate.json)，SHA256 `d0b44602ce51136865ee24701bd981fbf98e37e11495a34e9a1c77f7b9641098`。必须在check命令显式给此外部pin，候选capture拒绝覆盖已有目录；capture本身不表示审查通过。审查冻结清单还绑定工具脚本自身，候选JSON不是攻击者可自行重写的信任根。

- 精确生产fixture：基线 proof/cpp2lean_v2/tests/fixtures/instantiate.cc；编译器和flags明列在候选config与各entry.argv。
- Clang -M记录完整项目/系统头依赖：946条记录、945个不同realpath（其中一项是解析别名重复），逐项SHA256；不是只哈希静态源却消费不相关缓存。fresh模式再次提取依赖路径集合核对并重编全部15组AST。
- 每组缓存原始stdout JSON、stderr、argv、exit code、原始字节哈希、canonical完整AST哈希；消费前同时核验raw字节和canonical内容。
- 独立[dependency-inventory.json](dependency-inventory.json)从实际AST提取函数体定义和已解析引用，不来源于FUNC_MAP。未将“引用同名”当作“函数体已验证”。

| 捕获根 | 源/传递依赖责任 | 现在的覆盖与未闭合边界 |
|---|---|---|
| __upoly_mod；pair_vec_div两重载 | polynomial_factorize_zp.hh39、basic.hh568/698 | 必须找到唯一五参umonomial/Zp/Zp/Zp/uless实例的实际CompoundStmt；全体AST哈希还覆盖控制流、隐式转换及局部读写 |
| __pair_vec_div_compression | basic.hh440–449 | 找到同一精确五参实例，明确检查仅一ReturnStmt，其值为literal false；非名字匹配后静默删除 |
| VHC_insert/extract、__mono_mult__ | basic.hh343、366、382 | 捕获函数体与实例化；堆正确性、signed指数安全未证明 |
| is_divexact；umonomial；uless | upolynomial.hh10–72 | 捕获signed差、degree转换/比较/乘加、operator()函数体；Nat抽象未取代机器指数 |
| __div；submul；set_zero；zore_check | basic.hh和number.hh的模板/特化 | 捕获全部匹配体，包括Zp四参系数除法、默认零、zero check；Zp域精化Open |
| Zp record和inv_prime | number.hh74起及Zp成员 | record捕获构造、_s_prime、预计算、__nmod_mul、运算符；引用拓扑保留，未证明Barrett/逆元 |
| std::vector、iterator、allocator、assert、builtins、其他头依赖 | -M全依赖清单及AST中的resolved references | 系统/STL实现字节被绑定，语义仍是公开可信/待建边界，不宣称全部stdlib已翻译或已验证 |

包含无关模板实例/头体使gate比目标范围更保守；这些额外捕获不是扩展CAS验证范围。即使所有hash一致，也只说明这份精确材料没漂移；下一阶段仍需执行模型、表示仿真和证明。

## 稳定化与拒绝原则（M2）

保留所有AST字段、子节点顺序、类型/qualType、字面量、opcode、castKind、控制流和引用对象。按字典键排序编码；把工作树绝对路径替换为固定标记；只对已知声明/临时对象地址字段按首次出现重编号，保留引用等同性拓扑。没有删除所有ID后丢弃callee identity。

首版遗漏 `CXXBindTemporaryExpr.temp` 导致fresh拒绝（S2a-003），通过S2a-005具体字段差异定位后将temp同样重编号。原[binding/](binding/)候选和失败日志原样保留，不重写旧证据；正式采用新[binding-v2/](binding-v2/)。这不修改任何基线生成文件。

canonical哈希覆盖整个函数体；即使名字、参数与类型相同，opcode/隐式转换/return值改变都拒绝。新kind不在已捕获kind集合中直接拒绝。raw缓存字节不同即拒绝；修改候选本身触发外部pin mismatch。fresh检查源码/头字节、真实include graph、编译配置和重编AST与被消费缓存的对应。

这是某一确定Clang配置的绑定，不是跨编译器AST格式规范；工具版本变化会拒绝，需重新提出候选审查，不能自动接受。原始缓存中的process IDs可变不代表语义漂移，canonical保留其结构关系。

## 实际正反例

所有日志在父目录logs/中：S2a-001原capture退出0；003首版fresh退出1（temp地址稳定化遗漏）；004原5例拒绝测试退出0；006新capture退出0；009新fresh退出0；011最终数据类型build退出0；014最终7例拒绝测试退出0。015增加fresh依赖图核对时因realpath重复记录处理错误退出1；016改为集合语义后完整重提依赖图并重编15组AST，退出0。013错误外部pin退出1为预期拒绝。

7例分别为：未知AST kind；callee改名；++改--；ImplicitCastExpr.castKind改变；**精确五参compression体的false改true**；临时副本basic.hh源码字节改变但保留原指纹；消费缓存额外字节。除raw-byte案例外，AST变异例同步调整raw校验以确认不是只靠raw checksum拒绝；canonical参考不变。测试只在临时副本操作，不改生产源/原缓存。该内部测试单独绕开外层manifest pin以检测内层防线，真实CLI check仍强制pin。

ABI小探针只观察unsigned更新、sizeof和max_size，不执行除法或提供heap正确性证明。其编译/运行退出0，原值见S2a-007/008。

## 未做与剩余

没有补建全corpus的65个AST缓存，没有重跑S1完整生成--check，也未改基线产物来掩盖006失败。此专用15组缓存不冒充那个生成器所需全缓存。没有step/run、ScalarRep/HeapRep保持、商余式或终止正确性定理、没有production linking改变。实际依赖闭包的语义义务继续Open。
