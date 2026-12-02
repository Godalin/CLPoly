# 实际生产 C++ / Lean trace 核对报告

状态：有限检查Checked；不是源码仿真证明、heap保持或终止性定理。没有修改生产helper，没有复制它们的算法实现来冒充生产执行。

## 原生观察方法

[make_cpp_driver.py](make_cpp_driver.py)从[cases.json](cases.json)生成[native-driver.cc](native-driver.cc)，包含基线polynomial_factorize_zp.hh，直接调用clpoly::VHC_insert/extract的准确Node/uless类型。用Clang17 `-g -O0 -fno-inline`构建独立binary，只在实验目录。12例输入见JSON，helper函数体来自未改basic.hh。

[lldb_trace.py](lldb_trace.py)通过LLDB断在真实模板入口，使用StepOver记录源码行停点及helper返回后的调用者状态；读取实际进程内存。Node当前ABI为32字节：mono8、quotient cursor8、iterator8、next8；pointer8。按已记录ABI，以native nodes[]基址和槽偏移归一化为节点ID；null为−1，超范围/不对齐地址直接观察失败，不按跨进程地址比较。

每个停点保存：真实heap_size、全部32物理heap槽（包括inactive旧值）、32个Node的degree/cursor/iterator/next、无关全局sentinel、源码line、可见局部i/j/s/i1原值。未初始化局部的垃圾值也原样保留供追溯，但不会赋数学意义。entry和return均实际观察，native process必须正常退出才生成完成报告。

S2b1-007真实LLDB进程退出0，原生程序12次helper正常返回，共110个源码停点/返回观察；[native-trace.json](native-trace.json)保存原始归一化数据。未把LLDB只启动或停在入口当返回。

## Lean观察与比较

[TraceDriver.lean](TraceDriver.lean)是独立有限测试日程：对每个输入按最多200个外部step指令观察单步函数；到Outcome.returned才记录正常返回，日程用尽仍未返回则整个测试失败。它不是模型提供的循环执行器，不将有限预算用尽变成正常结果；没有helper WF递归定义。

[lean-trace.ndjson](lean-trace.ndjson)逐微步保存对应状态。原生/Lean输入分别从同一公开cases构建；测试构造器有显式零填充、cursor哨兵和地址映射，不使用语义访问失败fallback。

[compare_traces.py](compare_traces.py)按明确source-line→PC集合，将每个原生观察匹配到按时间不倒退的Lean状态：全物理heap槽、全部node字段、size及caller witness必须相同；Lean的已初始化局部如果原生frame中可见则逐值相同；未初始化Cell不与C++垃圾值比较。最后双方都必须有真实正常返回。匹配表保存[trace-comparison.json](trace-comparison.json)。

最终S2b1-017 Lean trace退出0；019比较退出0，12例全部匹配。覆盖：empty插入、equal root链、root多层sift/末次parent合法wrap、parent equal、slot多层sift、extract最后null root、左/右下移、break、同key ties选右、newNode别名root的真实自环。

**粒度限制**：Clang DWARF按行停；源码400/405/412的一行for语句中间可能没有独立停点，因此原生观察不是每条Lean微步的逐指令审计。extract多行loop有多轮实际停点；insert的多次搬移由进入/退出for行、全heap及局部最终值对齐。匹配是源码行投影有限trace，允许同一模型状态对应C++空行/结束括号的重复停点，不能据此声称微步仿真已证。

helper不接收f/g多项式；驱动未另外分配f/g容器来做完整主调用frame测试。保持观察覆盖helper所有nodes、physical heap及无关全局sentinel；完整输入/heap frame关系还需后续形式化。不对真实C++运行越界、无效node等UB负例。

## 模型无效状态/边界检查

[AccessChecks.lean](AccessChecks.lean)，最终S2b1-016退出0，共15项：12项invalidModel拒绝（entry active range、empty extract、duplicate identity、wrong kind、missing object、null node、offset、full capacity store、uninitialized local/slot、released allocation、extent mismatch），另3项核对未完工是next、alias next self保持、unsigned unused parent合法wrap。

newNode=现有root的C++调用会返回自环，Lean同样执行，不假装自动纠正或把它当源显式异常。此例不符合未来主调用保持HeapRep所需的“new未在活跃链中”条件；不是在合法主调用域内发现的除法算法反例。无效模型访问报告与C++异常分别标注。

## 构建与失败记录

015最终目标build退出0。002首轮遇Lean关键字at，003重命名误改Address构造器；004修正后通过。008/009/010测试驱动先遇状态命名歧义与record布局语法，012修正后通过；011访问驱动布局错误，013修正后通过；018 API猜测名不存在，020改用实际存在引理后退出0。全部失败日志保留，不作为通过证据；失败elaboration输出中的临时sorry诊断不是源码加入sorry，最终成功文件不含该占位。#print axioms step仅[propext]，无自建算法公理或sorryAx。

没有复跑已通过的全DDF构建，也未补造S1缺AST缓存检查通过；原B02与T01语义闭包、商余式和DDF目标仍Open。
