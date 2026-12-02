# S2b-15 义务增量

| ID | 目标/前提 | 状态 | 证据/变更原因 |
|---|---|---|---|
| P15-RUN | 实际Ranked+Active下普通核心，真实step/package/q、WF终止，无预算 | Discharged（条件模型） | SearchRun.run/run_correct/run.eq_def；没有ghost执行后继 |
| P15-STOP | 同一实际停止out，独立SearchOutcome与Stopped，不step parentEqual | Discharged（条件模型） | next_stopped、run_correct；不是helper returned |
| P15-PREFIX | 原Entry+insertEnter，普通4次advance；真实mid接核心 | Discharged（条件模型） | Prefix4.edges、prefix_actual/relation、EntryExec、search_correct；修正旧草稿不合法的Active前缀拼接 |
| P15-SPEC | 同一out的index/path/passed/key界、原入口完整只读frame/new.next、旧全域Ownership/[]序/库存+loose/Nodup | Discharged（条件模型） | SearchSpec.stopped_*与search_model_correct；i1按源改变，不要求初始i1已初始化 |
| P15-CHECK | offset1满容量多轮合法例，独立冻结step与runner整个State一致 | Checked | 007实际9next，不step停止PC；外部监控耗尽报错，非runner预算 |
| P15-CODEGEN | 普通def构建运行、实际生成C数据通路/37函数调用图/字节归档 | Checked | 005/007/010/011，非编译器或native语义证明 |
| 后续helper | 搜索停止后的equal/slot分派与返回组合、slot/extract及全VHC | Open | 本轮不执行或组合 |
| 原目标 | Entry真实来源、ABI/allocator/native仿真、B02/T01/T12/T13、五参/四参/标量、实际Q/R代数契约、乘法/GCD/DDF入口 | Open | 搜索局部完成不替代实际余式满足原规约 |

原Entry与锁定Lean/runtime是条件/可信接口，不是已证真实调用侧事实。没有新增无来源容量/长度/素数/未来终止假设或弱化原目标。
