# S2b-14 义务增量

| ID | 目标/所需前提 | 状态 | 证据/变更原因 |
|---|---|---|---|
| P14-PACK | 实际 i1/PC 普通 package，成功保留同 State、观察/原 rank 一致；非法 Cell/PC 显式错误 | Discharged（定义/局部引理）；有限检查 Checked | SearchRank package_of/state/observation/rank/invalid_cell；005 |
| P14-VALID | 原 Entry 下 Cursor 包成 Active/Stopped，实际 next 恢复同 out、不会 invalidModel/returned | Discharged（条件模型） | SearchValid progress/next_valid/not_invalid/not_returned；Stopped 不是 helper 返回 |
| P14-CLASS | Valid 可包装且 error 不可能，真实 kind 与停止域对应 | Discharged（条件模型） | packaged/package_error_impossible/packaged_active/stopped/classification_stopped |
| P14-RANK | 仅 Active→Active 实际 package 的二元秩严格降，WF 基础 | Discharged（条件模型） | drop_index/weight、actual_next_rank、before_wf/certified_wf；非整体执行终止 |
| P14-INIT | 同一真实四步入口终态可包装且 Active | Discharged（原 Entry+insertEnter） | prefix_packaged/initialized_package；不增加前提 |
| P14-EXAMPLE | full-capacity、offset1、new.next/unused locals 未初始化的实际固定检查 | Checked | 005；9次 next 至 parentEqual；6合法分类+6显式错误；不扩为全域证明 |
| P15-RUN | 普通可执行递归搜索与同一实际停止 State 的有限 next 链 | Open | runner-design-v1 待审批；本轮无 runner |
| 原始目标 | Entry 真实调用侧布局/fresh/旧heap/key来源、native ABI/allocator/仿真、B02全生成、T01/T12/T13、其它helper、五参/四参/标量、实际Q/R代数规约、乘法/GCD/DDF入口 | Open | 本轮只加搜索包装/Prop/下降基础，不能消去原义务 |

原 Entry 与锁定 Lean/runtime 仍是局部条件与可信接口，真实来源未证；没有新增长度/素数/未来终止假设，也未弱化原规约。
