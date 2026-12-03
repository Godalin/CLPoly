# 字段与来源映射

## 原始 schema

- `results.json` 顶层为18条 record 的数组（按实际测量顺序）。record 含 `mode/version/r/status/elapsed_seconds/timeout_seconds/samples_ms/median_ms/flint_samples_ms/phases`。`phases` 中四类阶段各含 `_ns` 和 `_calls`。不含证书、正确性布尔值，不能用缺字段推出0或通过。
- 日志 `r=... repeat=... ms=...` 为已知因子精确核验后的完成行；`phases` 是同次独立插桩；修复版随后的 `certified/fallback/lifts/lll/columns` 为证书/profile；`flint=3.1.2 ... factors=...` 为 FLINT 精确核验之后的行。repeat 为0/1/2。
- `manifest.json` 记录源码头和插桩头 SHA-256；修复版 revision=`worktree`，commit 需看 `run-context.json.repaired_commit`。`build-manifest.json` 每版包含 command 数组及 binary_sha256。运行上下文含硬件、固定 seed、超时、负载。脚本验证可用的对应构建文件，但不运行它们。

## samples.csv（54行计划槽位，并非54次完成运行）

- 主键 `version/family/r/repeat`；前三项是输入组合，repeat 才区分运行槽位。`state=completed/censored_in_progress/not_started_after_timeout`；未完成行的计时/调用/证书空值，不能当0。未启动状态由 runner/基准循环与超时状态推断。
- `total_ms` 和 `flint_ms`：原日志毫秒；`flint_factors` 是参考输出因子数。`known_factor_check/flint_check` 是通过打印位置与固定 C++ 源恢复的检查状态，不是 JSON 中已有布尔值。
- `certified/profile_fallback/lifts/profile_lll/columns`：证书日志；旧版未采集，空值。`profile_lll` 为 lattice_rounds，不混同直接计时器 `lll_calls`；本轮还检查二者一致。
- `hensel/lll/inner_zass/outer_zass` 的 `_ns` 为纳秒、`_calls` 为次数。inner/outer 依据 van Hoeij 上下文深度分类。
- `source_log` 相对归档目录；`timing_line/phase_line/certificate_line/flint_line` 是1基行号；`json_pointer` 为 `/record_index`，`json_sample_index` 为 record 数组内 `samples_ms/flint_samples_ms/phases` 的0基下标；未完成样本该下标为空。证书字段没有 JSON sample 对应，必须用日志行。

## combinations.csv（18行输入组合）

- `completed_n/planned_n/missing_n`，`status` 与 `process_elapsed_seconds` 追溯原 record；`timeout_seconds_per_combination` 是进程整体预算。
- `total_median_ms/flint_median_ms` 和四种 `_median_ms` 仅在完成n=3时产生；阶段先纳秒转毫秒再分别取中位数。无三次完整样本时为空，即使已有2次完成。
- `source_log/json_pointer` 同上。旧版超时部分样本也保留在 samples.csv。

## summary.json 与核验文件

- `versions` 是已完成样本调用数求和，证书总数只对全部被观测的版本给数，否则 null。`known_factor_passed/flint_passed` 为样本数，不是独立输入数。
- `source_manifest/build_manifest/run_context` 保留历史条件；`artifact_availability` 是本轮只读文件/commit核对，不构成可复现构建证明。
- `comparisons` 比较三版本原报告的18个总时间、72个阶段单元及简报3行；时间容差0.000501 ms（表格3位小数），不是放宽日志与JSON的比较——后者精确相等。
- `historical_audits` 来自归档，不是本轮新审计。`verification.json.checks` 给逐项通过状态，`self-check.json` 给生成文件哈希与第二次从源临时生成逐字节比较结果。
- `evidence-index.json` 含原压缩/非压缩字节哈希、大小及解压内容哈希/行数；`source-hashes.json` 另冻结清单自身、说明来源和解析所依赖脚本。null 意味着不可用，绝不等同通过。
