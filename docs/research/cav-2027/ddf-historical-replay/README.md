# DDF 三版本历史回放（限定事实核验）

## 结论

阶段标签需要收窄：`41b7dfa` 是**入口已撤回、仍残留手写分派**；`0d582189` 是**删除残余 strict 包装、缩小准入范围**；`1bb87bd7` 是**恢复条件 strict 模型入口定理的候选版**，不能仅据名称称为 C++ 原生执行精化闭合。

最终版源码中，dense raw 模型到数学余式的证明是存在的；本轮实读、全 CLPoly 五参引用检索及 refinement/impl 桥检索，未找到实际 C++ 五参 sparse 余式执行与该模型的可组合桥。该结论不是“不同表示必然错误”，不否定已声明 Lean 模型定理，也不提供 C++ 数值反例。具体调用链、完整前提、provider字段与未决义务见 [源码审计](SOURCE-AUDIT.md)。

本轮不修实现、不补证明、不恢复旧 heap 探索、不改主/旧实验工作树，不 commit/push。41版证据均标为**前轮归档复用**；本轮不是 Agent 效果实验或真人审查。

## 三阶段矩阵

固定全 commit、路径与工作区状态见 [manifest](manifest.json)，所有新命令见 [checks](checks.json)。以下 `退出124` 表示本轮预设资源界；不是 Lean 类型错误。

| 固定版本/证据来源 | 本轮状态与生成检查 | 构建、定理与公理 | 源码对应、前提与仍 Open |
|---|---|---|---|
| `41b7dfa94d7f02f1f64be8014103a758da78a2e8`；c8877a6 **前轮归档复用** | 本轮未执行。归档生成check退出1（缺65 AST），StrictDDF构建退出0、分派诊断退出0；见[原审查](reused-archive/reviews/REPRO-R1.md) | 入口精化已撤回，不称仍有错误入口定理。已有L2数学定理不能替代原生精化 | C++五参sparse callee与生成→手写divmod分派已被前轮核验；其执行桥 Open；不主张数值bug |
| `0d5821896964d1a6f57a023f5ba845c64dcf0529`；**本轮新运行** | 生成check退出1（缺65 AST）；divrem默认缺include，补include后AST SHA漂移。C++单语言3例/10断言通过 | StrictDDF退出0；Refinement.DDF首次冷缓存退出124，准备同锁缓存后补跑退出0。没有DDF入口定理；L2 `ddf_correct`公理审计退出0，仅标准三公理 | strict根仅make_zp，残余mod/powmod等包装被删，是范围收缩。真实五参余式义务未解除；不把小目标成功计成入口闭合 |
| `1bb87bd7ebc5033e96ea3723e828fe8bf1665e08`；**本轮新运行** | 生成check退出1（缺65 AST）；divrem默认缺include，补include后AST SHA漂移。C++单语言3例/10断言通过 | StrictDDF、Refinement.DDF、显式Generated.StrictDDFRefinement均退出0。入口、mod、exactDiv及L2 `ddf_correct`公理打印退出0，仅 `propext` / `Classical.choice` / `Quot.sound` | **给定provider及输入条件的Lean模型定理已检查**。有dense raw→数学余式桥；未找到实际五参sparse余式执行→该模型的可组合桥。native provider满足性、模板/source执行对应仍Open；不能称无条件native闭合 |


矩阵中的“源码存在定理”不等于本轮目标成功类型检查；标准公理打印也不能覆盖显式 provider 和源码对应义务。默认目标静态闭包包含 Refinement.DDF，但不含最终 Generated.StrictDDFRefinement；本轮未跑全库默认构建，见 [静态闭包](default-import-closure.json)。

## 运行与失败分类

- 两版 `build_strict_ddf.py --check` 退出1：均缺65项AST缓存，不算生成一致性通过，也不是 Lean 证明失败。没有把现代checker移植为旧版。
- 历史 `check_strict_divrem.py` 原始环境缺Boost include；显式 `CPATH=/opt/homebrew/include` 后，checker拒绝AST SHA漂移。原检查、修正环境后检查、加原始子命令日志harness检查分开保存，checker未改。具体期望/实际SHA及dense历史源码差异见 [审计补充](SOURCE-AUDIT.md)。
- 新提取驱动仅执行历史已有3个DDF测试体。首次链接缺 `uless::init`，加入同版 `upolynomial.cc` 后两版各10/10断言通过；编译警告保留。**单语言 C++ 有限检查，不是B2B**。DDF在既有B2B registry/Lean driver/vector中未检索到，本轮未重建对拍模型。
- Lean冷缓存依赖、资源超时、目标缺失/导入失败与真正Lean错误，按具体日志分开；不拿41版归档构建冒充本轮两版成功。

## 一组可重跑入口

在报告分支仓库根目录执行；历史源码来自固定 git 对象。不要在冻结包或主工作区执行写操作。使用新的唯一目录，不能共用本轮已有历史目录。需要 Lean 4.29.0（由历史toolchain选择）、Python3、Git；C++诊断使用Clang及GMP/Boost include。

```sh
report="$PWD/docs/research/cav-2027/ddf-historical-replay"
replay_parent=$(mktemp -d "${TMPDIR:-/tmp}/clpoly-history.XXXXXX")
baseline0="$replay_parent/baseline--0d582189"
baseline1="$replay_parent/baseline--1bb87bd7"
git worktree add --detach "$baseline0" 0d5821896964d1a6f57a023f5ba845c64dcf0529
git worktree add --detach "$baseline1" 1bb87bd7ebc5033e96ea3723e828fe8bf1665e08
```

依赖按各自历史 `lake-manifest.json` 准备。`lake build` 会使用该锁文件；**不要 lake update 或复制现代修复源码**。若有完整、tracked clean的同revision缓存，可用以下脚本复制（仅依赖，不复制任何CLPoly项目产物）；`--cache` 指向含九个依赖目录的packages目录，不要求报告分支HEAD等于历史基线：

```sh
python3 "$report/prepare-cache.py" --baseline "$baseline0" --commit 0d582189 --cache /absolute/path/to/locked/packages --output "$replay_parent/prep0"
python3 "$report/prepare-cache.py" --baseline "$baseline1" --commit 1bb87bd7 --cache /absolute/path/to/locked/packages --output "$replay_parent/prep1"
```

然后**串行**执行：

```sh
for phase in inventory generate cache build; do
  python3 "$report/replay.py" --baseline "$baseline0" --commit 0d582189 --output "$replay_parent/results0" --phase "$phase"
done
for phase in inventory generate cache build; do
  python3 "$report/replay.py" --baseline "$baseline1" --commit 1bb87bd7 --output "$replay_parent/results1" --phase "$phase"
done
python3 "$report/replay.py" --baseline "$baseline0" --commit 0d582189 --output "$replay_parent/results0" --phase audit --audit "$report/diagnostics/Axioms-boundary.lean"
python3 "$report/replay.py" --baseline "$baseline1" --commit 1bb87bd7 --output "$replay_parent/results1" --phase audit --audit "$report/diagnostics/Axioms-final.lean"
```

`cache` 明确准备各版同锁目标依赖；本轮0d初次未先准备cache而发生冷编译超时，失败保留，补齐缓存后另行重试（不覆盖原日志）。`build` 对最终版尝试同锁依赖复用和目标导入需要的Mathlib缓存（原始argv公开），缓存下载可失败；每个构建最多900秒。若依赖目标失败，后续包装改成直接 `lake env lean` 检查，避免重跑同一未齐依赖。脚本记录实际检查结果但会继续下一项，**不能把脚本总退出0解释成全部检查通过**，应读取各JSON退出码。

修正include后的原始checker与C++有限检查可按各JSON中的argv重跑，替换绝对基线路径/机器include；核心示例：

```sh
(cd "$baseline1" && CPATH=/opt/homebrew/include python3 "$report/diagnostics/capture-checker.py" "$replay_parent/clang-children" "$baseline1/proof/cpp2lean_v2/tests/check_strict_divrem.py")
clang++ -std=c++17 -O1 -I"$baseline1" -I"$baseline1/test" -I/opt/homebrew/include "$report/diagnostics/existing-ddf-cases.cc" "$baseline1/clpoly/upolynomial.cc" -L/opt/homebrew/lib -lgmpxx -lgmp -o "$replay_parent/ddf-cases"
"$replay_parent/ddf-cases"
```

若需复跑41版，原 [冻结包恢复说明](reused-archive/ARCHIVE.md)是在归档分支上下文写的；**在本报告分支必须显式取归档commit，而不是取当前HEAD**：

```sh
baseline41="$replay_parent/baseline--41b7dfa9"
evidence_path=docs/research/cav-2027/ddf-collaboration-experiment
git worktree add --detach "$baseline41" 41b7dfa94d7f02f1f64be8014103a758da78a2e8
git archive c8877a6b6ad38845c56a6d196ab626524010eb85 "$evidence_path" | tar -x -C "$baseline41"
(cd "$baseline41" && python3 "$evidence_path/reproduction/reproduce.py")
```

这段是恢复入口说明，**本轮未执行41复跑**；只新增归档证据到新历史树，不替换历史实现。Lean分派诊断需要另按历史锁准备依赖。不要在归档HEAD直接运行要求41版HEAD的旧脚本，这里没有改写旧保护。

## 证据导航与可信范围

- [任务/保护边界](SCOPE.md)、[时间线与本轮研究日志](TIMELINE.md)、[义务变化表](obligations.csv)。
- [精确源码/定理/provider/桥检索审计](SOURCE-AUDIT.md)、[论文中文案例段落及简报修正建议](PAPER-PARAGRAPH.md)。
- [机器检查结果](checks.json)、[环境](environment.json)、[锁定缓存来源核验](dependency-cache-source.json)、[三版关键字节对照](cross-version-source-identity.json)。
- [源码及旧归档来源](provenance.json)、[固定git对象复核](provenance-verification.json)、[文件清单](file-list.json)、[证据SHA256](SHA256SUMS)。SHA清单不包含自身；报告根运行 `shasum -a 256 -c SHA256SUMS`。
- [runs](runs/)保存每项新检查JSON、stdout、stderr；checker内部Clang大输出gzip保存，`gzip -dc`即可恢复。 [reused-archive](reused-archive/)是原样选摘（不是完整冻结包，内部原链接需按c887恢复整个归档目录），非新运行；[sources](sources/)是固定commit原样字节，不是修复代码。

完成标准是三版事实和缺口清楚，而非把历史失败修好。源码/定理阅读、有限C++检查、生成来源、Lean实际构建与provider满足性各自单列，不能互相替代。
