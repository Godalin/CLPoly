# 对S2a-R1剩余问题的追加回应（旧材料冻结）

## M1：局部度量具化

见[helper草稿](helper-nl-proof.md)：extract固定s−i；根上移固定i；parent search固定i1；slot固定i−i1，定义虚拟槽n到停止祖先i1的p链。逐初始化/guard/写入/更新/break/finish表给出关系、实际读取界和机器/Nat观察前提。本轮没有WF执行器或形式化定理。

## M2：D的时序纠正，以实际submul完成点为界

原S2a/control-points“节点先移到D、submul消债”的措辞不准确；不改冻结文件，现以下表为候选正确时序。未来主循环step不得按旧句实现。本模块不执行submul。

设当前节点对应P=q_i*g_j*x^m，C=k*x^m。

| 时点 | C/T/D及守恒 | 实际状态责任 |
|---|---|---|
| 进入submul前 | C=C₀，T=T₀含P，D=0；F=QG+R+C₀+U−T₀ | cursor仍指当前乘积 |
| submul内部只更新prime/ninv/norm | 数值k未减P，C仍C₀；T=T₀，D=0 | PartialScalar状态记录字段赋值，不能声称完整ScalarRep一直成立；默认prime0变p及预计算分步需后续标量模块证明 |
| product已计算但尚未写入k._i | 仍C₀/T₀/D=0；乘积暂存在标量帧 | 读写顺序按真实operator*、operator-=的AST；不虚构完成域减法 |
| k的最终数值写入、submul返回，cursor尚未++ | C=C₀−P，T=T₀，**D=P**；F=QG+R+(C₀−P)+U−T₀+P | 仅在标量契约已证后可转成该域等式 |
| cursor++完成 | C=C₀−P，T=T₀−P，D=0 | 移除ghost当前乘积，节点advance/defer/exhaust按真实控制点跟进 |

D是正债，不能在submul前先把P从T移掉后仍套同一等式。实际标量内部不变量与完整主循环仍Open，必须在获准后单独实现/审查。

## M3：状态访问已落实为显式失败

见[model-design](model-design.md)与新模块。跨表唯一ID、类型/生命周期/extent/Cell检查；只改对应槽或next；末槽/未初始化next写入合法；callerTag/returnPoint保持。不用查找默认、不制造标量move fault。invalidModel不等于C++显式throw。别名newNode=active root按真实操作可形成自环：作为结构前提外案例保留，不算在合法主调用域中发现算法反例。

## L1：source-drift负例重新准确归类

旧S2a source-drift测试是“依赖哈希拒绝单元检查”：临时改写文件作为额外dependency、保留原哈希而被拒绝。它不是隔离源树重新编译include漂移实验，也不是未知构造的语义翻译器测试。本轮未声称补做这种更强实验；旧fresh检查只是原输入的重编一致性。S2b-1的C++ trace则直接调试未改生产helper，二者证据性质分开。
