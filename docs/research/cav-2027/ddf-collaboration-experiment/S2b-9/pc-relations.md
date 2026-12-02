# S2b-9 六步实际PC/初始化时点

输入Entry initial及真实point=insertEnter。K>实际旧root由真实slot/mono观察取得。

|实际step|实际后态|size|i|j|memory/ghost|
|---|---|---|---|---|---|
|insertEnter→equalGuard|equalState|旧size|原Cell|原Cell|非空分派，memory原样|
|equalGuard→rootGuard|guardState|旧size|原Cell|原Cell|真实K==root为false|
|rootGuard→rootInitI|initIState|旧size|原Cell|原Cell|真实K>root为true|
|rootInitI→rootIncrement|incrementState|旧size|value旧机器size|原Cell|尚未增长|
|rootIncrement→rootInitJ|initJState|真实旧size+1|value旧机器size|原Cell|容量推出无回绕；增长槽仍原Cell|
|rootInitJ→rootTest|testState|旧size+1|value旧机器size|value机器parent(旧size)|firstJoint：hole n、moved=[]、old owners精确range n|

全部step均.next，没有returned或循环runner。initialization_views连接原候选Initialization与实际initI/increment/initJ；不把候选存在当分派证据。all_memory_frame覆盖所有阶段整块内存不变，local_timing明确赋值边界。

首次Joint固定Entry与实际testState。ghost tail只作证明见证，actualMap/库存来自原initialMap/owners，no_growth_owner证明新槽不是owner。未要求增长槽或原unused locals初始化，未声称源调用侧可达或原生分配已证明。
