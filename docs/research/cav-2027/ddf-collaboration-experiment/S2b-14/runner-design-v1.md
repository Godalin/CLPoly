# 后续普通 def 搜索 runner 设计（本轮未实现，待模拟审查）

## 接口与可计算数据

拟新增独立 SearchOutcome，区分 `stopped State`（搜索段正常停止，PC=parentEqual）与 `unexpected Outcome`。它不复用 helper 的 Outcome.returned 表示搜索停止。核心输入为实际 Ranked 及 `Active e p.state` 的 Prop 证明（或等价 Certified）；e 及其中 Cursor/FixedHeap 只出现在证明中，不能成为状态/索引/结果的运行时来源。合法接口不承诺任意裸 State 都能安全运行。分类器只检验 i1/PC，不能当作完整对象表安全验证器。

## 核心每次计算（拟议，尚无递归定义）

1. 实际且仅调用一次 `step p.state`，匹配并保存其 Outcome 等式。
2. `.next out`：只调用实际 `package out`。
   - `.ok q`：用 q.kind 普通匹配。test/update 时递归同一个 q；stopped 时立即产出 `SearchOutcome.stopped out`。禁止再 step parentEqual，禁止执行等/不等后续分支。
   - `.error err`：在 Active 和该实际 next 的前提下，next_valid→Valid out→package_error_impossible 排除；不提供默认索引或“正确停止内存”。这是有证明前置条件的接口，不是裸输入校验器。
3. `.returned out` / `.invalidModel bad err`：源级保留为 unexpected 原 Outcome。合法 Active 下由 not_returned/not_invalid 排除，不能当正常搜索停止。不得凭 ghost progress 的存在见证挑选后继。
4. 执行数据仅 p.state、step 的 out、package 的 q 以及 q.kind/index。未来编译需核查普通 def（无 noncomputable/partial/fuel）可编译，检查生成 C/IR 的真实调用图，确认 Entry/Cursor/bucket/path/choice 不参与计算；仅公理审计不够。

## 递归证明接口

当前 next_valid 给 `(Active out ∧ Drops) ∨ Stopped out`。在实际 package q 与当前 package p 的成功等式下，classification_stopped 排除标签与 Prop 域不一致。递归 test/update 分支由反证排除 Stopped，得到 Active q.state；actual_next_rank 连接同一个计算 q/p 的 Before，不能用预制 nextTest 充递归参数。

measure=(实际 i1.toNat,weight kind)，test1/update0。test→update 第二分量降；update→test 第一分量由实际机器 parent 观察严格降。false test 到 stopped 不递归，不要求它满足下降。before_wf/certified_wf 已是基础，但本轮没有递归执行器或总终止定理。

拟用普通 `def ... termination_by (p.index.toNat,weight p.kind)` 或等价已证 WF 递归；证明擦除，执行参数只实际 Ranked。若实现发现需保留 ghost 数据/增加终止输入/加强 Entry，则先返设计审查。

## 同一真实有限 next 链与规约

拟定义 Prop 有限搜索执行关系：

- stop：真实 `step st=.next out` 且 Stopped out，为一条结束边；
- next：真实 `step st=.next mid`、Active mid 及从 mid 到 out 的有限搜索链。

该关系没有 `.returned` 基例，也没有对 Stopped 再执行的规则。用 Before 良基归纳和 run 的实际归约方程证明：核心结果必是 stopped out，同一 out 满足 Stopped，且同一有限真实 step 链成立。只证明存在某个合规格 heap 不够。

Stopped 的 Cursor.equal 已含 bound/path/passed 和 K≤当前实际 bucket；最终从 Cursor.actual 得到 memory、size、heap/new、i/j/s/frame 保持，i1 是停止索引而非原未初始化值。整个段只是只读搜索，new.next 仍原值；后续 equal/slot 返回规约独立，不在此组合。

## 四步计算入口（拟议）

普通固定四次 advance 必须每次把真实 `.next out` 送下一次 step。prefix_packaged 将真实四条等式与同一 testState 的 Active/package 连接；实现不可直接把 ghost testState 作为计算终态。任何非 next 前缀分支保留为 unexpected 原 Outcome，在 Entry+insertEnter 下由 four_steps 排除。

在实际第四步 out 上 package，证明 out=已证 testState 仅用于 transport；核心调用实际包装 q。有限前缀与核心有限 next 链拼接，完整结果仍搜索停止，不是 helper 返回。入口只用原 Entry+insertEnter；不加未来可达/终止/访问成功/后态 Joint 等条件。

## 拟议验收

普通定义构建/公理、实际归约方程与同一后继、生成代码数据通路、合法 full-capacity 例（多轮到 root）、Stopped 不再 step、错误接口边界均须审查。本设计没有实现 runner，也没有批准搜索与 equal-parent/slot 或完整 VHC/native/DDF 组合。真实调用侧 Entry 来源、native ABI/allocator/仿真、B02/T01/T12/T13、主五参/标量/Q/R/DDF 继续 Open。
