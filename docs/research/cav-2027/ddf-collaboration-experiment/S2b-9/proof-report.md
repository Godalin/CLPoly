# S2b-9 / R1 实际六步初始化证明

固定基线/HEAD `41b7dfa94d7f02f1f64be8014103a758da78a2e8`，原隔离worktree/分支未重置。模型5.6仅据用户报告，实际精确ID/变体/快照/推理设置未知。审批/数学分解为监管Agent模拟S2b-8/R1反馈，不是真人干预或历史作者贡献。

新增独立[SparseHeapRootInit](../../../../../proof/lean/CLPoly/Impl/SparseHeapRootInit.lean)235行、26定理、9定义。冻结step/旧源码/交付/生产链接不改。准确陈述见[theorems](./theorems.json)、[definitions](./definitions.json)和[006完整签名/公理](../logs/S2b9-006.stdout)。

## 审定草稿到实际证明

|审批要求|实际声明|准确前提与结果|
|---|---|---|
|原始模型入口，不输入成功选路|six_steps_initialized|仅现有Entry initial与initial.point=insertEnter，得到六次真实.next和同一testState的Nonempty Joint。Entry的真实调用来源仍Open。|
|真实非空/root slot/mono|size_nonzero/root_read/chain_mono/root_mono/new_mono|机器size的Nat观察=n>0；FixedHeap实际slot的机器索引由toNat注入性识别0；非空Chain反演真实mono；新mono来自NodeFacts。|
|实际两个比较|unequal_keys/equal_transition/guard_transition|K>H₀(0)经真实Int64.toInt严格序排除相等，equal guard false，root guard true。没有仅凭branch标签跳过比较。|
|机器增长界|capacity_bound/increment_nat|offset+(n+1)≤UInt64 count.toNat<2^64推出n+1<2^64；真实UInt64.toNat_add和Nat.mod_eq_of_lt导出实际size+1的Nat观察，无新增无回绕/n上界前提。|
|六条实际转移|enter/equal/guard/initI/increment/initJ_transition及six_steps|先i=旧机器size，后size=旧size+1，再j=机器parent(i)，状态始终使用机器操作，没有替换为Nat计算。entryExtent由真实布局容量通过。|
|首次完整Joint/map|ghost_tail/firstJoint/initialized_joint/initialized_order|到0的UpPath仅作Prop ghost见证，starts给n::tail；firstJoint通过initialMap/initialOwners构造，固定同一Entry，非输入后态Joint。实际终态testState完全不依赖所选tail。|
|阶段/机器local/frame|initialization_views/machine_parent_nat/all_memory_frame/local_timing|原候选Initialization与三个实际中间态相连；各阶段全部memory/heap/new/caller保持，i/j赋值时点分开，机器parent Nat连接单独证明。|
|增长槽不作bucket|first_map_inventory/no_growth_owner|首次owners正是原owners，精确domain=range n，candidate=None，库存相同；所有owner索引<n，虚拟槽n未读/初始化。完整内存恒等也保留其原Cell。|

six_steps_initialized绑定相同真实六步终态，initialized_order是该状态的固定入口有序view，不是另选heap。没有要求old next或初始unused i/j/s/i1初始化。状态定义只描述固定更新，实际运行结果由step等式验证；唯一noncomputable rootBucket是固定入口实际观察的ghost简写，未参与状态/内存后继计算。

## 检查与失败分类

001探索API检查退出1：UInt64.toNat_eq_zero和Int64.ne_of_gt不存在，未使用；改用已核查toNat_inj/实际toInt序，002实际候选核查退出0。003源码构建失败为record换行布局解析、rootBucket展开和initialMap目标state推断；修正表达/显式目标，不改数学陈述/输入前提或旧step。

004中间目标构建成功，005最终新目标构建成功（19 jobs，无警告）。006审计退出0，007解析35条=26定理+9定义，公理并集仅propext/Classical.choice/Quot.sound，无sorryAx/警告/错误。008旧11份清单1132项零变化、tracked diff空、无相关后台构建/LLDB；归档最终状态另记录。完整[命令矩阵](./commands.md)保留实际argv/cwd/UTC/退出码/stdout/stderr，所有命令完成，无预填通过。

无sorry/axiom/partial/fuel/runner，未升级依赖/复跑native/LLDB/全DDF/全库。其它工具读写轨迹保留于会话，额外摘要不称完整原始聊天。主目录Git摘要只作worktree隔离核对，未读主目录或后续修复。

## 仍待审查与Open

[循环组合草稿](./root-runner-draft.md)仅提出Prop见证与真实step执行数据分离、逐PC字典序权重及尚待核查工程项；没有实现/批准WF或runner。合规模型root入口可以建立首次Joint，不表示实际五参调用已导出Entry容量/原序/key/fresh条件。

完整root循环/WF/native、其它helper、主五参/四参/标量/实际Q/R/DDF及B02/T01/T12/T13仍Open。未弱化原规约、增加无来源输入限制或commit/push。提交后等待监管明确下一模块。
