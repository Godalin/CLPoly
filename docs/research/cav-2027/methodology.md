# CLPoly 的精化驱动人机协作验证与修复

论文以 CLPoly 的验证和修复为例，研究**形式化精化驱动的 AI 辅助软件开发**。当 AI 参与修改 C++ 实现、Lean 执行模型与证明时，怎样维持原有的验证目标，并把人工审查中新明确的要求落实到后续修复和验收中？这一定位源于[导师讨论纪要](2026-11-04-advisor-discussion.md)。

> We study refinement-guided human–AI collaboration in software verification and repair. Explicit obligations connect source execution, executable models, and mathematical specifications as the implementation and its proofs evolve.

## 精化怎样指导修改

CLPoly 以 L1 表达 C++ 执行，以 L2 表达算法及其接口规约，并用 L3 的数学结果支撑算法正确性。证明的结论约束 L1 实际返回的值。C++ 到 L1 的对应关系另有源码审查、生成检查与对拍等证据，具体范围见[入口定理与信任边界](../../../proof/lean/CLPoly/Refinement/README.md)。

1. **明确任务和允许的抽象。** 记录目标入口、实现版本、相关规约和前提，指出哪些实际子调用、状态变化或算法路径属于验收范围。预期算法路径超出功能规约时，明确写下额外要求及对应证据。
2. **按义务分解修改。** 把任务落到源码操作、L1 模型、相应规约及所需的证明或检查。Agent 可在明确的边界内提出方案、同步模型和实现、构造不变量或补写证明。若修改改变了执行路径、模型依赖、定理前提或规约，复核原有义务在哪一处得到覆盖。若确实要改变规约，记录原因、影响和需要重新验收的义务。
3. **按证据验收。** 人审查模型是否对应目标实现、前提是否合理、修复是否保住预期路径。对受影响的义务分别查验 Lean 定理、生成结果、源码对应、对拍或路径数据。记录哪些义务已证明、哪些经过检查、哪些由显式前提承担，以及哪些仍待解决。

人工审查是工作流的一步。人发现偏差并明确需要维护的义务，形式化模型、证明和回归检查为后续修改提供可复核的边界。论文中的 Agent 贡献应落到有记录的具体修改或证明工作。

## 两个由人发现的案例

| 案例 | 人工审查发现的问题 | 修复和验收 |
| --- | --- | --- |
| DDF | strict L1 的 `__upoly_mod_ir` 经类型类分派调用手写 `SparsePolyZp.divmod`，绕开了待验证的 C++ 除法执行。 | 撤销依赖该分派的精化声明，恢复 raw 子调用、循环不变量和良基递归。入口定理把实际返回值连到 L2 `ddf`；生成检查拒绝这条已知的越界分派。 |
| van Hoeij | 满精度时，8 月的安全网将因子数少于模因子数视为重算条件。正常的因子合并也会触发该条件，最终结果由 Zassenhaus 重新计算。 | 10 月修正 CLD 格构造，通过完整分组证书接受结果，必要时提高 Hensel 精度重试。以证书定理、带显式前提的重试成功定理及归档路径计数核对主路径。 |

**DDF 的证据链。** 5 月的 [L2 临时占位](https://github.com/Godalin/CLPoly/commit/d90b2bf714d42a2afa91825b9b7b197fc0e94d71) 是显式的。8 月的间接分派见 [strict 边界审计](../../devlog/2026-08-07-strict-ddf-boundary-audit.md)，恢复实际执行后的证明见[入口精化记录](../../devlog/2026-08-10-strict-ddf-well-founded-entry-refinement.md)。

**van Hoeij 的证据链。** 8 月的 [安全网设计记录](../../devlog/2026-08-17-vanhoeij-coordinate-and-safety-fix-plan.md) 记载了不可约性证明的覆盖范围及回退动机。10 月的 [格构造与证书修正](../../fixes/vanhoeij-fix-lattice-certificate.md) 和 [三版本基准](../../test-reports/vanhoeij-three-version-performance.md) 记录了主路径的修复及观察到的执行行为。固定精度兼容入口仍可回退，路径计数以报告所测版本和输入为准。

## 论文主张与证据范围

- **技术成果。** 展示两个单变量入口从可执行 L1 到数学规约的精化，写明表示、机器范围与运行条件。Lean 定理与源码对应证据共同界定验证范围。van Hoeij 的证书和重试定理约束算法行为，计时和路径计数描述对应的基准运行。
- **方法贡献。** 两个案例均由人发现。以原目标、实际偏差、人工判断、修复义务和验收证据重建过程。对 Agent 的实现、建模或证明贡献逐项引用可归因的材料，保留过程记录中的缺口。
- **评价。** 在 [既有评估](assessment.typ) 和 [评价计划](evaluation-plan.typ) 的基础上，使用固定的历史版本与检查目标展开案例回放，记录哪些检查会通过或失败，以及实际恢复了哪些义务。若补做回放或对照，明确标记为新实验。
