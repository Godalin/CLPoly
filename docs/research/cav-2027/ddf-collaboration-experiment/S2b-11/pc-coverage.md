# 实际执行覆盖与计算/证明接口

|实际PC/Outcome|计算动作|证明/终态处理|
|---|---|---|
|insertEnter→equalGuard→rootGuard→rootInitI→rootIncrement→rootInitJ→rootTest|sixCalls的六次advance，逐真实next传State|prefix_actual使用六个实际step等式；i先取旧size、再size++、再算机器parent，旧槽不初始化；prefix_active/执行前缀连接|
|test(i>0)→move|唯一step的实际out，再package|Active保持；同i权重3→2|
|move→setI|真实copy提交，仍用实际out|Map/hole已迁；同i权重2→1|
|setI→setJ|真实i=旧j|实际index严格下降；新权重4不抵消主分量下降|
|setJ→test|真实机器parent更新，0时合法wrap|同i权重4→3；unused j不影响零guard|
|test(i=0)→store|冻结guard只读i|同i权重3→2，不读wrap j|
|store→pending|真实writeHeap[0]=new|new仍loose，旧链保持，同i权重2→1|
|pending→returned out|真实setNext(new,null)，保留同一Outcome|Final/ReturnView连接完整域/[]序/库存/frame；不再package或step终态|
|invalidModel bad err|原Outcome不变，无递归|not_invalid在Active前提下排除；不声称任意raw状态安全|
|合法next的package.error|不构造默认数据或正常返回|packaged和实际错误等式矛盾，由False.elim擦除；raw package仍保留原显式错误|

核心运行数据：Ranked.state/index/weight；入口运行数据：实际initial State。Active/PC等式/Joint/FixedHeap见证只在Prop证明中。生成C reduced函数分别只有Ranked/State一个参数。通用ABI wrapper未读取其保留的Entry/证明参数。C调用图与实际常量例初始化见[018原始输出](../logs/s2b11-018-ir.stdout)。

Exact Executes仅有限Prop执行关系，不是额外runner或预算。root_outside_slots对实际执行逐条归纳，避免由裸Joint静默补充未触及槽保持。
