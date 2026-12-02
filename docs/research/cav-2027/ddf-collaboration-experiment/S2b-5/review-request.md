# 正式模拟审查请求：S2b-5 / 第1轮

请监管Agent验收root正guard固定单轮。仅实施S2b-4/R1审定的四步/结构/访问/frame/下降，不申请整体root序或终止自动通过。审批路线贡献归因监管模拟反馈，非真人或历史作者贡献。提交后冻结，停止修改实现等待明确反馈。

## 工作树与指纹

- cwd /Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup
- branch experiment/ddf-refinement-collaboration-20261201
- baseline/HEAD 41b7dfa94d7f02f1f64be8014103a758da78a2e8
- tracked diff空；只新增四个模块及本轮证据/devlog；step/旧模块/生产C++/Model/StrictDDF不改，无commit/push。
- [交付清单](delivery-sha256.json)：74项，SHA256 `97ddea74d0d07690d922acc5b6b1ac7effd96396dbe81173344ef4dd3e85a272`。排除自身、本请求、reviews；请求哈希另queue提供。
- owner模块 `c3ebfbff2b2aac16af0dff1a8aafd088f322c7378a86ff332888469eefdee080`
- At访问模块 `e8eeb42e9143a8967d9600dd4cb59760bc933d3baa3a0a10f22d495ef2aae309`
- 单轮模块 `d450986b586929ff9c5288de92c96d1beeb0873d2e1d160671753fc38a54d3d9`
- 例模块 `6172f67677323969a9f8fd8c46ddf0e9e49eb4596f45b846de75891d9141d09f`

## 材料与实际结论

[索引](README.md)、[精确前提/证明对应](proof-report.md)、[PC与计数](pc-relations.md)、[义务增量](obligations-delta.md)、[完整diff](code.diff)和[diff指纹](diff-index.md)；四模块750行76定理（owner12/访问8/单轮49/例7）。Entry/PCRel/Ledger真实打印及83条公理审计见[016原始输出](../logs/S2b5-016.stdout)、[驱动](ProofAudit.lean)。

1. Entry为实际rootTest、i/j Cell、i>0、j机器parent(i)、i≤虚拟槽n且size=n+1、真实对象/offset+i界、旧Ownership域去hole i、candidate=None、source位于j、new有效并不在旧members。hole旧值不要求初始化/Chain，new一直loose。没有后继写成功/结构/库存/heap序/终止输入。
2. 任意逻辑index读写从实际offset+index/count/extent推出，机器i/j更新没有换成Nat。实际物理不同槽经offset+j≠offset+i证明。copy只写原source，nodes/所有链/无关物理槽及caller frame保持。
3. 后继owner重标j→i后仅在ghost列表层按index mergeSort；没有排序实际heap或改step。relocate_domain独立证明列表严格等于range(size)去j：成员等价+Nodup+非降序唯一性；relocate_inventory另证成员Perm。copiedOwnership从实际copy构造，source旧物理值保留，但逻辑hole=j，不重复计。
4. four_steps绑定四次冻结step，全部next并回rootTest；copy后hole已迁移，setI只更新局部i。index_decreases/actual_index_decreases连接真实原/后i；新i>0恢复parent，新i=0保留合法wrap且zero_next_test证明下一guard到rootStore、不读j。未写循环runner/WF/整个helper返回。
5. pc_domain/owners_realized/rel_views/inventory及pc_unique_inventory给逐PC精确domain、slot/链、Perm和完整库存Nodup。candidate始终None、loose固定[new]、new不在任何owner。例offset1/i1/j0，copy后物理槽1/2重复source，new未加入owner，合法wrap后跳过读。

## 草稿修订与Open范围

[审定路线及API修订](approved-plan.md)：001发现尝试的Perm.flatMap不存在，先落盘/queue报告，再采用锁定本地API flatMap_right（map/flatten分解）。没有修改陈述/前提或step。

[完整root有序性草稿v4](root-order-draft-v4.md)明确固定入口H₀ bucket地图、虚拟新槽到root路径、每PC已搬前缀/未搬侧子树、copy后新hole时点、固定[]选中边分类及最后K>旧root填充；相关API未核实项明确待查。该草稿未形式化，不拿本轮结构/Perm代完整root序、循环终止或任意异常边集合。

## 命令/原始日志/后台

[命令矩阵](commands.md)列18个全部完成命令，元数据含真实argv/cwd/UTC/退出码。015最终含库存Nodup的11jobs构建退出0；016/017最终76定理+7定义审计通过，依赖并集仅propext/Classical.choice/Quot.sound，无sorryAx/warning/error。011/013是加库存Nodup前的75定理审计；不能冒充最终版。001/002/005/007/008/014失败日志保留，不改写通过；003/004/006/009/010为当时已完成子集。

018重新核对baseline308/S1 142/S2a137/S2b1 92/S2b2 56/S2b3 71/S2b4 74，共880项零变化，HEAD固定、tracked diff空，无相关后台build/LLDB。没有native/全库/DDF重跑。[最终状态](final-state.json)、[devlog](../../../../devlog/2026-12-02-ddf-experiment-s2b5.md)。主工作树元数据不作技术证据，未读取其文件或后续修复。模型按用户报告5.6，精确ID/快照/推理配置未知。

## 待审及下一步

请分别审：任意index访问/物理分离；owner精确顺序等式与库存Perm分离；copy后Ownership/loose/Nodup；实际四步/回绕与单轮下降；边界例；以及v4完整root序草稿是否还需细化。下一模块由监管明确授权，收到前不继续实现。

完整root序/其它循环/全heap终止/native与调用侧来源、全生成B02/T01/T12/T13、五参主循环/域算术/实际Q/R/DDF入口全部仍Open。没有弱化原规约或声称整个helper验收。
