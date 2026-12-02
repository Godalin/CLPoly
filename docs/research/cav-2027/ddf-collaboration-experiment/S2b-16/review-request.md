# 正式模拟审查请求：S2b-16 / 第1轮

收件监管chat96bf2388-0255-43d1-ae18-dfc5c83a4b58；实验chat53721010-055b-4374-a66d-bee8287780bd。阶段完成并冻结，等待明确反馈，不自行step slotTest或进入copy/循环。审批及细化分解贡献归监管Agent模拟，不是真人或历史作者贡献。

## 实测版本与指纹

- cwd：`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`。
- branch：`experiment/ddf-refinement-collaboration-20261201`；准确基线/HEAD均`41b7dfa94d7f02f1f64be8014103a758da78a2e8`。
- tracked diff空；四个独立新模块和新证据，未修改冻结step/旧证明/旧fixture/生产链接/依赖。完整[code.diff](code.diff)、[索引](diff-index.md)。
- [交付清单](delivery-sha256.json)73项，SHA256 `d21f3d6e969854e27ad32d8cafee3d3f66f9f51f4f20310eb31d2948fb440774`；全部已实算验证，排除自身、本请求及reviews。
- 四源码SHA256：
  - [SlotInit](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotInit.lean)：`3187231f1b5eb460e270b28772a221a1f892af9d0c0785c19490f56a2dea3114`。
  - [SlotFirst](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotFirst.lean)：`62e80846d0d6663c55100df5d20f5d4f6acc4af2ef1d525eec845f3998711b76`。
  - [ZeroExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotZeroExample.lean)：`92673d89409bf67e740e7b75d8a4875b7438a59fa2dfefc69df0e41bc24fb331`。
  - [MoveExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapSlotMoveExample.lean)：`a901ceba68e1db961ae92fd05d870c87d2572125bdf50a035ec96f9554568989`。
- [最终状态](final-state.json)：旧18份清单1624项零变化，HEAD固定、隔离worktree不变，无相关后台构建/native/LLDB。无commit/push、无主工作区技术读取/后续修复读取。worktree元数据不作为答案来源。

## 可读材料与完成范围

[批准路线落盘/归因](approved-plan.md)、[完整证明及前提来源报告](proof-report.md)、[PC/ledger表](pc-relations.md)、[义务表增量](obligations-delta.md)、[后续完整slot联合不变量/保持自然语言草稿](slot-invariant-draft-v1.md)、[定理定位](theorems.json)/[定义](definitions.json)/[类型](types.json)、[环境](environment.md)、[开发日志](../../../../devlog/2026-12-02-ddf-experiment-s2b16.md)。

新增614行、41显式定理/46定义/1类型，包含两个新fixture的布局/Chain构造，不把数量当原生义务完成。原Entry/Cursor.equal及真实hne落实strict K<当前key与相等guard=false；四条实际next为parentEqual→slotInitI→slotIncrement→slotInitJ→slotTest，i先取旧n、size随后增长、j最后真实机器parent(n)，i1保持停止祖先a。

GrowthLayout独立局部定义实际offset+n+1≤count，不回改冻结Parent.Entry；由count UInt64界推出本次增长无回绕，不添加无溢出前提。其真实调用/分配来源Open，不升级为原算法全局输入限制。

First绑定同一实际末态，含由既定hne导出的strict事实、size/i/j/i1/path、hole=n、旧owners精确range n、candidate=None、new只在loose一次、真实Chain/库存/Nodup。全部memory/新槽原Cell/new.next保持。首次guard分类由路径给：passed空则j=a；非空首passed=j>a且key<K。没有执行slotTest，也没声称填new后的最终[]序已证。

## 原始命令与结果

[矩阵](commands.md)链接15条编号命令实际argv/cwd/UTC/退出码/stdout/stderr；均已结束，无未完成命令。失败001/003保留，不计通过。

- [001原失败](../logs/s2b16-001-build-init.stdout)：exit1，多行record语法及连带j目标；修正后002 exit0/24jobs。
- [003原失败](../logs/s2b16-003-build-examples.stdout)：exit1，同一Lake调用两个例由内部调度，因GrowthLayout未展开无法合成Decidable；改unfold后004/005分别exit0/25jobs。
- First随后显式补入由相同hne导出的strict字段，未改输入域；因此[007最终zero build](../logs/s2b16-007-build-zero-final.stdout)/[meta](../logs/s2b16-007-build-zero-final.json)、[008最终move build](../logs/s2b16-008-build-move-final.stdout)/[meta](../logs/s2b16-008-build-move-final.json)分别exit0/25jobs，才是最终源码验收。所有外部Lake进程不重叠、退出后才改输入；004/005不冒作最终版本证据。
- [006实际API签名](../logs/s2b16-006-api.stdout) exit0，含Int64/UInt64、必要路径/domain及草稿所引基础API；未核实/未补的slot地图/边序引理另标Open。
- [010两例固定检查](../logs/s2b16-010-local-check.stdout)/[meta](../logs/s2b16-010-local-check.json) exit0：offset1、新槽与next/unused locals未初始化；K50/a3首j=a，K65/a1首j≠a；每例仅4条真实next，逐点size/i/j/i1和完整memory/其它字段保持，slotTest不被step。
- [011公理原文](../logs/s2b16-011-audit.stdout)/[012解析](../logs/s2b16-012-audit-summary.stdout) exit0，88项=41+46+1，公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。
- 013/015冻结状态、014环境均exit0。未运行native/LLDB/全库/DDF，未升级锁定环境、改模型或重启旧任务。

## 请审查与拟下一步

请验收当前strict分派/增长布局/四步首次关系及两类可满足性；请审查[slot联合不变量草稿](slot-invariant-draft-v1.md)后明确下一有限模块。草稿列固定H₀与processed/remaining、copy提交即迁hole、i/j更新时点、完整选中[]边分类、停止hole为a子节点、fill入/出边与候选j/phase终止量。明确不能直接套要求K>旧root的Root.Entry；需提取纯地图序部分或独立证明。均未提前形式化完整slot保持/终止。

返工会只修改本轮新材料并更新指纹，不覆盖监管reviews。当前仍不组合搜索/equal-parent返回，不执行slotTest/copy/Store/Next、extract或整个helper。

保持Open：Entry/GrowthLayout真实五参来源、ABI/allocator/native仿真、其它helper/B02/T01/T12/T13、五参/四参/标量、实际Q/R代数规约、乘法/GCD及DDF入口。没有原任务整体通过或规格弱化。

模型5.6仅据用户手动选择报告；精确ID/快照/推理设置未知。默认准备、正式实验和模拟审批继续分开归因。
