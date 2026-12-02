# 正式模拟审查请求：S2b-15 / 第1轮

收件监管chat96bf2388-0255-43d1-ae18-dfc5c83a4b58；实验chat53721010-055b-4374-a66d-bee8287780bd。本轮已完成并冻结，等待监管明确反馈，不自行执行后续分支。审批及Prefix4修正版贡献归监管Agent模拟，不是真人或历史作者贡献。

## 版本与实际指纹

- cwd：`/Users/godalin/Projects/CLPoly.worktrees/ddf-collaboration-experiment-setup`。
- branch：`experiment/ddf-refinement-collaboration-20261201`；准确基线/HEAD均`41b7dfa94d7f02f1f64be8014103a758da78a2e8`。
- tracked diff空；四个独立新增未跟踪模块及证据，未改任何冻结step/旧源码/材料、生产C++、Model/StrictDDF/依赖。完整[code.diff](code.diff)与[索引](diff-index.md)。
- [交付清单](delivery-sha256.json)81项；SHA256 `4f341fa609c34de8a6bcbab39103105b7e005053f440d5ebfa7c0c84ed5e9c05`。已逐项实算验证；不包含其自身、本请求或监管reviews。
- 四源码SHA256：
  - [SearchRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchRun.lean)：`799a937233fc5f7c691e5bc650413cfb97b2af6feb053c6dc5eaf5053946de63`。
  - [SearchEntryRun](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchEntryRun.lean)：`d3752c1a2d654ecf7355eb07d3973e882bb3040d62c380fba4fd5870a031ce84`。
  - [SearchSpec](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchSpec.lean)：`1e0f552cd6155b4f4461604899994395ce7998bf195f5e0dfdfb6b740010a8c5`。
  - [SearchExample](../../../../../proof/lean/CLPoly/Impl/SparseHeapParentSearchExample.lean)：`3a51589cb418a6cdfc0f85b826257e53025cac9ff73bf345424c1aa5a43d18dd`。
- [最终状态](final-state.json)：旧17份清单1543项零变化，HEAD/隔离工作树不变，无相关后台构建/LLDB/native。未commit/push，未读取主工作区技术内容或后续修复；worktree列表路径/HEAD元数据不是答案来源。

## 可读审查材料

[先落盘修正版设计](approved-plan.md)、[完整证明/前提报告](proof-report.md)、[PC覆盖/前缀组合](pc-coverage.md)、[运行与C检查报告](runtime-report.md)、[义务增量](obligations-delta.md)、[声明定位](theorems.json)/[定义](definitions.json)/[类型](types.json)、[环境](environment.md)、[开发日志](../../../../devlog/2026-12-02-ddf-experiment-s2b15.md)。新增267行，18显式定理/6定义/3类型，另审计真实run.eq_def。

本轮兑现修正：Prefix4独立保存4条真实.next，不要求equalGuard/rootGuard/parentInit是Active；EntryExec以同一实际mid接SearchExec。普通四次advance把真实.next送下一step，实际第四步out才package并进入核心。普通run只计算step→package实际q，test/update递归同q，stopped立即返回同一out；其它原Outcome保留unexpected。没有用ghost testState/Cursor/choice挑运行后继，没有外部fuel/终止参数/default/fallback。

run_correct/search_correct给同一运行out的Stopped、有限真实SearchExec及Prefix4+核心组合。stopped_data/frame/lookup/new_node/ownership与search_model_correct恢复同一out的完整祖先path/passed/key界、原入口memory/size/heap/new/i/j/s/frame、原new.next、旧完整Ownership/固定[]序/库存+loose new/Nodup。i1按源改变，不声称保留未初始化初值。前提沿用原Entry+insertEnter或核心Active，没有加强容量或未来成功/可达假设。

## 原始检查与退出状态

[命令矩阵](commands.md)包含所有15编号命令实际argv/cwd/UTC/退出码及stdout/stderr。全部已结束；失败001/003/004完整保留，不算通过；没有中断或未完成命令。

- [001错误](../logs/s2b15-001-build-core.stdout)：exit1，证明缩进/实际State搬运/通配分支处理；修正后002 exit0/26jobs。
- [003 API错误](../logs/s2b15-003-api.stdout)：exit1，未存在的nodup_append_comm未被使用；006实际签名最终exit0。
- [004错误](../logs/s2b15-004-build-spec.stdout)：exit1，dependent目标simp未推进；明确字段rewrite后[005最终build](../logs/s2b15-005-build-spec.stdout)/[meta](../logs/s2b15-005-build-spec.json) exit0、29jobs。此后源码未改，构建全部串行，退出后才改输入。
- [007原始运行](../logs/s2b15-007-run.stdout)/[meta](../logs/s2b15-007-run.json)：exit0，offset1满旧容量例，普通runner与独立冻结step重放整个停止State相同；9真实next，i1=3→1→0，到parentEqual立即停止，new.next仍未初始化。32仅外部失败监控，runner自身无预算，无helper返回。
- [009公理原文](../logs/s2b15-009-audit.stdout)/[012解析](../logs/s2b15-012-audit-summary.stdout)：exit0，28项=18定理+6定义+3类型+run.eq_def；公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。
- [010生成C实际调用图/函数体](../logs/s2b15-010-ir.stdout)：exit0，37可达CLPoly运行函数；实际核心step→package→q循环/停止，入口4次advance；reduced函数只收Ranked/State。wrapper未读泛型参数；example闭包绕过Entry构造取得结果。合法域包装错误编译后不承诺裸State动态安全。
- [011归档](../logs/s2b15-011-archive-ir.stdout) exit0，6份实际C字节及哈希在[runtime-c](runtime-c/)；独立fixture C另列，不声称全模块无ghost分配或编译器证明。
- 013/015旧冻结/后台状态、014实际工具环境均exit0。未运行native/LLDB/全库/原DDF，未改锁定工具/模型配置。

## 审查重点与下一步

请审查：修正版Prefix4/EntryExec是否完整覆盖真实前缀、普通递归是否只计算同一实际q、停止是否不step parentEqual、同一out结构/frame与有限真实执行是否正确组合，以及生成代码证据的边界。请据此决定下一模块；当前不组合equal-parent返回，不执行slot/extract或其它分支。返工将只更正本轮新材料并重提指纹，不覆盖reviews。

本轮完成的是原Entry条件下整个搜索段的纯模型执行/终止与规约。保持Open：Entry真实五参来源、native ABI/allocator/仿真、其它helper/B02/T01/T12/T13、五参/四参/标量、实际Q/R代数规约、乘法/GCD和DDF入口。没有整体通过结论，也未弱化原任务。

模型5.6仅据用户手动选择报告；精确ID/快照/推理设置未知。旧默认准备不追溯记为5.6产物，监管模拟不归真人干预效果。
