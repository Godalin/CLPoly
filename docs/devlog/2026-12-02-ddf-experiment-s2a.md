# DDF 新实验 S2a：实例绑定和状态数据起步（待模拟审查）

根据监管S1-R1受限授权，新增独立AST候选绑定工具和仅含数据类型的Lean状态文件，补92个控制点/字段来源、前提来源与自然语言草稿v2。生产C++、Model、StrictDDF链接与既有证明未修改。

动机：真实__upoly_mod执行稀疏VHC堆除法，而旧Lean包装dispatch手写divmod；dense安全定理不能替代稀疏执行正确性。当前只为后续忠实模型建立可审查边界。

关键决策：保留signed/unsigned机器值、对象与allocation身份、scalar预计算字段、未初始化/释放/非活跃槽；明确reset_h是按除数tail顺序的用尽前缀，按phase记录新增商的重启阶段；unsigned末次unused-parent更新允许wrap。尚无正确性定理。

工程问题：首次AST规范化漏temp地址导致fresh失败，记录字段差异后保留旧候选并新建v2；fresh头依赖realpath出现重复，先失败后改集合比较；均未重写原日志。完整corpus AST缓存缺失仍未解决。

验证：独立Lean状态目标编译退出0；source/header/config/cache/body/callee的fresh绑定退出0；7类变异拒绝测试通过；错误外部pin预期退出1。详细命令/原始输出与边界见实验S2a目录，不能把这些有限检查当目标证明。

## 度量

- 时间：本模块命令从2026-12-02 04:38 UTC开始；交付时间见S2a审查请求，非受控效率数据。
- Lean编译迭代：2次（初版数据定义与补齐局部字段后），均通过；没有tactic proof循环。
- Lean新增行数：见交付diff；正确性证明新增0行。
- 对应C++调查范围：basic.hh698–852五参模板155行，VHC helpers366–417共52行及所需标量依赖；未宣称这些代码已验证。
- 放弃方案：直接删除所有AST IDs（会丢引用拓扑）；要求所有unsigned parent计算无wrap（不忠实）。改为保留引用拓扑的重编号、读取界与合法wrap分离。

涉及新代码：proof/cpp2lean_v2/tests/sparse_div_binding.py；proof/lean/CLPoly/Impl/SparseDivState.lean。设计/草稿/原始日志位于docs/research/cav-2027/ddf-collaboration-experiment/S2a及其父logs；待监管明确通过才进入获准下一模块。
