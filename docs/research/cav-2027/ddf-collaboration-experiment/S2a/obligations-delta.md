# S2a 义务与审查问题增量（不覆盖S1冻结表）

所有目标契约不变。H1/H2/H3都是新分解而不是完成；下一阶段授权由监管决定。

| ID/反馈 | 本轮具体产物 | 状态/证据 | 仍需的义务及前提来源 |
|---|---|---|---|
| B02 | 单独15组候选缓存，保留S1-006 | 原完整生成检查仍Open | 不是全corpus cache；后续需完整准备并原命令复现 |
| T01/M2 | 源/头/编译器配置、AST体和引用拓扑pin；正反例 | 有限绑定Checked（S2a-009/014及最终016）；语义翻译闭包Open | 新未知构造或source/callee/body/cache漂移拒绝；候选本身还需审查 |
| T03/M1 | 对象ID、alias帧；前提来源表 | 定义已编译Checked | 只有__upoly_modfresh输出可由调用侧导出，generic五参alias语义Open |
| T06/H1 | resetH机器字段、phase控制点、prefix与restart瞬时分区草稿 | Open | exhausted恰为node前缀、cursor与旧qCount关系需由frontier coverage归纳证明 |
| T07/T08/H2 | U/T/C/D局部债务表、next/lin/heap/current分类 | Open | 各控制点真实读写与ghost观察仿真，链无环/唯一所有权 |
| T09/T11 | 先incrementQSize再push/重启prefix/lin表 | Open | 中间v_size不同actual.size；异常路径不得继续读取 |
| T12/H2 | next链长度、同次root数、resetH/linSize、sift本地量和outer依赖次序 | Open | 尚无执行step/run或形式化，完整草稿须重新审查 |
| T13/H3 | UInt64 size_t、Int64指数；未初始化/已释放/非活跃槽状态 | 数据定义编译Checked，机器安全Open | 合法unsigned wrap允许；只对实际读取证界；signed溢出单列 |
| T14/M1 | Scalar四字段、共享currentPrime | 数据定义Checked，域算术Open | default/set_zero/submul setter/预计算与实际输入域保持 |
| T15/T16 | 目标契约保持原样 | Open | 仍须实际正常返回Q/R满足恒等式/degree界，monic时连%ₘ |
| E01–E03 | 没有改动或拓展原证明 | 原陈述范围不变 | 不能用于替代目标稀疏执行 |
| I01/I02 | 继续保留乘法/GCD/四参精确除法/DDF入口 | Open | 未获S3授权，不以S2a编译通过代替原规约 |
| A01 | ABI探针记录size_t64、Term40/Node32、max_size与wrap | Checked平台观察/Assumed平台语义 | 没有新增长度/大素数限制来宣称完成 |

局部数据定义不包含数学表示关系真值，不能靠构造数据类型“内置”未经审查的正确性假设。S2b、S2c及一切定理形式化本轮均未实施。
