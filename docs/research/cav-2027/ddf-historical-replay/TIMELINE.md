# 历史过程与本轮研究日志

## 历史（Git记录，不是参与者效果数据）

- `41b7dfa94d7f02f1f64be8014103a758da78a2e8`：Refinement.DDF 已写明撤回 legacy powmod/DDF 精化；StrictDDF仍含 `__upoly_mod_ir` 和 powmod 包装，调到手写 divmod。应命名“入口已撤回但残留分派”，不是“仍存在错误入口定理”。见 [41源码](sources/41b7dfa9/proof/lean/CLPoly/Refinement/DDF.lean)、[旧审查](reused-archive/reviews/REPRO-R1.md)。
- 2026-08-07 `0d5821896964d1a6f57a023f5ba845c64dcf0529`：只修改生成器、StrictDDF和devlog；生成roots收至 `__make_zp`，删除残余mod/powmod包装；入口仍没有定理。这是缩小准入范围，不是底层执行已修复。
- 2026-08-10 `6654a4b1b4ece4141e211ef39eeffe5e78e12c4b` 定义strict raw模运算；`40704796641f3da31d14e26f97b9d442b75dabc9` 增加其精化；之后恢复乘法、powmod、GCD、四参精确商边界。以上为提交内容/标题与最终源码互证，不推测是谁决策。
- 同日 `2e74ab17fd554685936a463f267d981a1e4f4589` 引入effectful DDF shell，`17cf1f396cc2d832074ff48e6e04c53ba72b00b4` 实例化操作；`54309dc150a51e028a2718de26d6beb18ba51f66` 打包递归状态。
- 同日 `1bb87bd7ebc5033e96ea3723e828fe8bf1665e08` 增加/恢复 `strictDDFEntryIR_refines_ddf` 及生成包装。应命名“条件 strict 模型入口定理候选”，源码对应是否闭合另审。完整沿革来自 [git log原始输出](orchestration/history.stdout)，不把提交标题当验收。
- 2026-12 归档 `c8877a6b6ad38845c56a6d196ab626524010eb85` 固定41问题版复现和Agent模拟审查；它不是最终native修复验收，也不是本轮执行。

## 本轮过程

1. 核对cwd、clean报告分支、worktree列表、HEAD；根AGENTS.md不存在，读取CLAUDE、workflow和历史proof规则。没有切换/修改主工作区或旧实验HEAD。
2. 新建两个唯一detached sibling worktree；记录规则、锁文件、工具版本、源码SHA。只从冻结树**读取并复制**9个锁定且tracked clean的依赖缓存，分别在新树运行；依赖对象revision不变。
3. 执行历史DDF生成--check：两版均缺AST缓存而失败；保存traceback。执行当时dense divrem checker：默认缺Boost include；不动脚本，显式CPATH后再跑，出现AST指纹漂移，两个结果分列。
4. 串行目标构建：Generated.StrictDDF、Refinement.DDF，最终版另检查Generated.StrictDDFRefinement；cold cache不齐时只在锁定版本下补建，不改历史文件。未跑全CAS/全benchmark；每个构建最多900秒，超时退出124是本轮资源界，不是Lean拒绝证明。
5. 新提取驱动仅保留历史3个DDF测试体及helper。第一次header-only链接缺uless::init；第二次添加**同版**upolynomial.cc链接后，两版均3用例/10断言通过。它是单语言C++检查，不是B2B、非native精化验证。原失败保留。B2B注册/输入检索没有DDF，未自建Lean对拍或重建算法。
6. 静态审查源→映射→模型→provider→入口；核对默认import闭包。没有补执行桥、证明或heap实现。独立新诊断打印现有声明/公理，实际运行结果以元数据为准。
7. 汇总矩阵、中文论文段落、机器结果、输入、完整stdout/stderr、SHA清单，向父会话交付；不commit/push。

详细命令的argv/cwd/UTC起止/退出码在 [runs](runs/) 与 [orchestration](orchestration/)，不是手填的历史执行时间。

## 度量

- 本轮角色：事后证据核验；无新证明、无生产C++/生成器修改。
- Lean新增/修改：0（只新增报告目录里的打印诊断）；C++生产修改：0。
- 迭代：没有“编译—修复证明”循环；include环境调整和诊断链接调整各一次，失败原文保留。
- 新C++诊断：3个历史用例、10断言/版本；不是10个独立样本，不作为Agent效果统计。
- 放弃方案：不恢复旧heap探索，不重建完整AST环境，不把新checker或现代源文件移植成历史源码。
- 耗时：用各命令UTC记录和起止差计算；不猜测历史作者工时。未声称真实人工审查。

## 最终运行收束

0d的首次Refinement.DDF在900秒冷依赖构建界退出124；final版先成功取得同锁目标Mathlib缓存（本机已有归档解压，无revision升级），三个目标均exit0。随后在0d准备其自身导入需要的同锁缓存并唯一补跑未完成Refinement.DDF，exit0；没有复跑已通过的StrictDDF。最后串行审计两版：0d L2、final入口/mod/exactDiv/L2公理均只有标准三公理。tracked历史源、9项依赖revision及clean状态最终再次核查。所有初始失败保留。
