# DDF实验 S2b-1：VHC局部单步（待监管模拟审查）

按S2a-R1授权，只新增SparseHeapStep.lean局部访问与单步，不改旧状态定义/生产C++/链接。目的是兑现对象唯一性、地址/extent/生命周期/字段检查与helper的真实机器更新；没有WF执行器或正确性定理。

新模型保持UInt64及signed degree，原根sift最后unused parent回绕合法；extract末槽可在新active区域外但物理可读。入口越界/empty extract属于invalidModel，不冒称C++throw。frame是观察，不把C++locals全拷贝。原主循环D时序另文修正，未实现submul。

LLDB直接调试基线生产helper，12例/110个源码停点含正常返回，与Lean有限微步trace源码行投影核对全部匹配；不复制heap算法或改生产header注入日志。插入for在DWARF一行内的中间搬移不是逐指令观察，局限公开。15项访问/边界测试通过。API实际核查完成，step的#print axioms仅propext。

工程错误：模块初稿用了保留字at，重命名时误改Address.at，均记录失败后修正；测试文件遇布局/命名歧义及一个API猜名不存在，同样保留失败日志。最终目标构建与最终测试通过，不把失败输出中的临时elaboration诊断当成功产物。

## 度量

- 时间：2026-12-02 04:51 UTC起，提交时刻见S2b-1/review-request.md；不用于受控效率结论。
- 模块编译：4次，2次失败、2次成功；测试驱动/只读API检查另见逐命令日志。
- Lean实现新增：265行；新增正确性证明0行。
- 对应C++ helper：basic.hh366–417共52行；仅有限执行核对，未宣称已验证。
- 放弃方案：复制生产helper并插trace会弱化“实际生产执行”证据；改用LLDB直接观察。没有采用排序库重写heap或预算耗尽返回。

涉及：proof/lean/CLPoly/Impl/SparseHeapStep.lean；实验S2b-1目录及父logs。S1/S2a冻结清单与基线哈希无变化，reviews不覆盖，无commit/push。待模拟审查后才推进获准下一模块。
