# cpp2lean 有符号算术与安全条件传播修正方案

2026-12-22 · 方案已批准，首例已实现 · 基线 `896bb3cd` · [PR #28 第二轮复审](https://github.com/lihaokun/CLPoly/pull/28#pullrequestreview-6452641217) 第一项 P0、W2

**建议先打通一个可独立验收的函数。** 让 Pass 5 识别 C++ 内建运算的计算类型，让 Pass 8 在真正执行该运算的位置生成 Lean 检查。先对 `__vanhoeij_next_precision` 证明完整的分支规格，再扩大到翻译器的其他入口。本文保留修复前的复现材料和设计依据。复现旧结果请使用基线提交。首例实现与验证见[开发日志](../devlog/2026-12-22-cpp2lean-checked-precision.md)。

## 一、复现与定位

### 从 C++ 到两份 Lean 程序

在仓库根目录执行。需要 Python 3.12、可找到 Boost 和 GMP 头文件的 Clang，以及项目指定的 Lean。macOS Homebrew 环境可设置 `CPLUS_INCLUDE_PATH=/opt/homebrew/include`。

```sh
(
cd proof/cpp2lean_v2
PYTHONPATH=tests python3 -B - <<'PY'
from lower_hensel_pipeline import dump_ast_json, lower_to_mir, emit_mirfunc, code
from ir_types import RequireStmt
for name in ['__vanhoeij_next_precision', '__upoly_make_monic']:
    ast = dump_ast_json(name)
    assert ast and ast['name'] == name
    m = lower_to_mir(ast)
    print(name, 'function:', m.requires, 'blocks:', [(b.bb_id,s.name,s.source) for b in m.cfg.blocks.values() for s in b.stmts if isinstance(s, RequireStmt)])
    raw = emit_mirfunc(m)
    for label,txt in [('Pass8', raw),('code', code(raw))]:
        print(label, [line.strip() for line in txt.splitlines() if any(k in line for k in ('-- require','* precision','front!'))])
PY
)
```

在 Apple Clang 21 上用当前头文件重新提取 AST，结果如下。

| 函数 | MIR 内的条件 | Pass 8 输出 | 经过 `lower_hensel_pipeline.code` |
|---|---|---|---|
| `__vanhoeij_next_precision` | 块 3 仅有常量除数非零 | 非零条件是注释，乘二无检查 | 注释被去掉，乘二仍在 |
| `__upoly_make_monic` | 块 0 有断言和非空条件 | 非空条件是注释，随后取首项 | 对相同文本应用过滤器会保留取首项并删除注释 |

第二行用来对照过滤器行为。实际 StrictDDF 生成文件仍保留该非空注释，不能据此推断所有生成器使用同一过滤器。两个函数的 MIR 顶层 `requires` 均为空。

以下命令从基线直接抽取两个生成定义及其错误类型，隔离计算，无需构建 Mathlib。

```sh
(
cd proof/lean
probe=$(mktemp -d)/probe.lean
{
sed -n '/^inductive RawFault where/,/^abbrev RawExec/p' CLPoly/Model.lean
sed -n '/^def precisionStep /,/^$/p' CLPoly/Generated/Pass8VanHoeijPipeline.lean
sed -n '/^def nextPrecision /,/^$/p' CLPoly/Generated/StrictVanHoeijRetry.lean
cat <<'LEAN'
#eval [(-2147483648 : Int32), -1073741825, -1073741824, -1, 0, 1, 1073741823, 1073741824, 2147483646, 2147483647].map (fun x => (x, precisionStep x 7, nextPrecision x 7))
LEAN
} > "$probe"
lean "$probe"
)
```

### 基线覆盖范围

独立刷新临时 AST，调用 `build_pass8_corpus.generate_corpus` 重建 68 个根，跳过 0 个，与仓库的 `Corpus.lean` 逐字节一致。另对 `build_pass8_vanhoeij_pipeline.NAMES` 的 8 个函数逐个执行 `emit` 和 `check_cfg`，8 个均匹配现有快照。

这两组有交集。后者的 `__vanhoeij_{clamp_precision,full_precision,next_precision,next_target,try_recombine}` 五项不在 `TRANSLATION_SCOPE` 内。Corpus 中针对 `next_precision` 的 prelude 绑定指向已生成的 `precisionStep`。只重建 Corpus 不能检查该函数的生成路径。

基线 Corpus 有 786 行 `-- require`，Strict 与 Pass8 模块另有 29 行。行数不能代表覆盖的运算数。设计文档中的 113 是历史调查值，新清单需要按当前实例、运算和实际分支重算。

## 二、根因分析

| 位置（基线行号） | 观察及影响 |
|---|---|
| `proof/cpp2lean_v2/passes/pass1_parse.py:538–559,1239–1248` | 一般二元和一元节点记录类型。复合赋值仅保留目标、操作符和右值，后续还需要 Clang 的计算类型。 |
| `pass5_operator_resolve.py:253,968–1013,1057–1109` | `_collect_ub_requires` 对二元算术只检查除数，未处理有符号加减乘和一元负号。复合赋值展开时只扫描右值，循环条件也不能靠在语句前插入一次检查覆盖。转换条件暂存于模块级列表，归属和求值点分离。 |
| `pass6_ssa_build.py:852–854,1022,1276` 和 `pass7_loop_lower.py:385,517,652` | SSA 重建条件、循环提取读取条件变量。重建时仅传条件、名称和来源，不能依赖现有默认 `uid` 追踪独立站点。新节点须携带操作数版本和来源。 |
| `pass8_codegen.py:285–305,710–715,1052–1058,1331–1351` | 普通算术直接用机器字，部分字面量临时改型。残留条件通常写成注释。幂模循环还会覆盖原 CFG 输出，必须防止替换时丢失条件。 |
| `tests/lower_hensel_pipeline.py:118–126`、`tests/build_pass8_vanhoeij_pipeline.py:28–43,111–115,143` | 先去掉注释，再从 Lean 文本提取饱和、乘法和异常分支。即使 Pass 5 产生更多注释，快照比较也可能看不到。 |
| `tests/build_strict_vanhoeij_retry.py`、`Refinement/VanHoeijPass8Support.lean:69–71` | Strict 模板单独写出乘二。现有 `precisionStep_eq` 可在两侧同时回绕时成立。还需要独立的数学规格。 |

直接在 Pass 5 对两个 Int32 变量测试，`+`、`-`、`*`、一元负号均得到空列表。对 `ok ? a / b : a` 得到无条件的 `b ≠ 0`。若把这些条件逐句替换成错误返回，`ok = false, b = 0` 就会错误拒绝合法输入。必须保留[条件表达式](https://eel.is/c++draft/expr.cond)和[短路求值](https://eel.is/c++draft/expr.log.and)的执行分支。

## 三、参考实现与边界实测

本例属于翻译语义问题。对照仓库 C++ 原函数（`clpoly/polynomial_factorize_univar.hh:1636–1643`）、[Clang 检查算术内建函数](https://clang.llvm.org/docs/LanguageExtensions.html#checked-arithmetic-builtins)和独立的宽整数计算。保持源码分支次序，只在乘法分支调用 `__builtin_mul_overflow`。若不可表示，记录参考分类，跳过原函数调用。其余输入在 [UBSan](https://clang.llvm.org/docs/UndefinedBehaviorSanitizer.html) 下运行原函数。Lean 结果来自上面的抽取命令。

固定 `full_precision = 7`。表中的成功值省略 `.ok`。

| precision | C++ 或参考分类 | Lean 4.29.0 两个定义 | 修复目标 |
|---:|---|---|---|
| -2147483648 | 乘法溢出，仅参考 | 7 | arithmeticOverflow |
| -1073741825 | 乘法溢出，仅参考 | 2147483646 | arithmeticOverflow |
| -1073741824 | 7 | 7 | 7 |
| -1、0、1 | 7 | 7 | 7 |
| 1073741823 | 2147483646 | 2147483646 | 2147483646 |
| 1073741824、2147483646 | 2147483647 | 2147483647 | 2147483647 |
| 2147483647 | 抛出 overflow_error | arithmeticOverflow | arithmeticOverflow |

例如输入 -2147483648 时，数学乘积为 -4294967296，在 Int32 中回绕为 0，外部两次取最大值又把错误掩盖为 7。只比较最后的数值无法识别中间溢出。这里验证的是辅助函数的全输入语义，正常重试路径已有正精度前提。

<details>
<summary>可复现的 C++ 对照程序（在仓库根目录运行）</summary>

```sh
tmp=$(mktemp -d)
cat > "$tmp/check.cc" <<'CPP'
#include <cstddef>
#include <clpoly/polynomial_factorize.hh>
#include <cstdio>
#include <climits>
int main() {
  static_assert(INT_MAX == 2147483647 && INT_MIN == -2147483647 - 1);
  for (int x : {INT_MIN, INT_MIN/2-1, INT_MIN/2, -1, 0, 1, INT_MAX/2, INT_MAX/2+1, INT_MAX-1, INT_MAX}) {
    int val;
    if (x == INT_MAX) {
      try { (void)clpoly::__vanhoeij_next_precision(x, 7); return 1; }
      catch (const std::overflow_error&) { std::printf("%d throw\n",x); continue; }
    }
    if (x <= INT_MAX/2 && __builtin_mul_overflow(x, 2, &val)) {
      std::printf("%d overflow (reference only)\n", x); continue;
    }
    int actual = clpoly::__vanhoeij_next_precision(x, 7);
    long long expected = x > INT_MAX/2 ? INT_MAX : std::max(7LL, std::max(1LL, 2LL*x));
    if (actual != expected) return 2;
    std::printf("%d %d\n", x, actual);
  }
}
CPP
clang++ -std=c++17 -Wno-parentheses -fsanitize=undefined -fno-sanitize-recover=undefined \
  -I. -I/opt/homebrew/include "$tmp/check.cc" -L/opt/homebrew/lib -lgmpxx -lgmp -o "$tmp/check" &&
  "$tmp/check"
```

</details>

## 四、修正方案与验收

### 决策建议

采用带类型的受检运算节点。在可执行路径上默认生成 `RawExec`，在调用点已有前提且可由 Lean 核对时允许显式证明参数。两者都必须引用同一次求值得到的操作数。单独定义同名命题、审核摘要、手写路径或单纯断言运行成功均不能替代该联系。诊断 Corpus 与参与证明的执行定义须明确区分，两边都不得静默丢弃义务。

1. **生成。** 在 Pass 1 保存内建运算的计算类型与来源，Pass 5 在类型解析和复合赋值展开后分类。对 Int32、Int64 的加、减、乘、取负生成受检节点，覆盖展开后的自增减。依据提升后的计算类型区分无符号模运算、任意精度整数和重载运算。缺失计算类型时给出函数、操作和位置，停止该翻译。将转换义务从全局列表迁到表达式内部，保留转换前的值域。除数非零和[有符号最小值除以或取余 -1](https://eel.is/c++draft/expr.mul)分开检查。同步按现有目录核查移位、索引读写、非空、断言和截断。
2. **传播。** 用函数实例、源表达式位置和局部序号标识每个站点，宏和合成节点记录父来源。Pass 6 在原控制流上只计算一次操作数，分支内检查 `&&`、`||` 和 `?:` 的实际子表达式。循环条件每次求值都检查，含最后一次。Pass 7 提取循环时保留受检节点、捕获变量和来源。拆分、复制或静态消解须有明确去向。若存在尚未建模的副作用次序，拒绝生成。
3. **执行。** 在 Lean 的 `RawExec` 基础上提供通用受检算子。先用 `Int` 计算数学结果，再检查 $-2^{w-1} \le r < 2^{w-1}$，通过后才返回机器结果。失败沿现有错误通道传播，禁止默认值或 `panic!` 替代。Pass 8 按节点生成绑定和分支，更新参数引用分析。Pure 调用方须传播错误或提供证明，不能通过提取成功值静默转回纯函数。
4. **跨层核对。** 为 Pass 8、Strict 和诊断输出采用显式的站点清单。独立比较前端所识别的操作、MIR 节点与输出中的处理方式，检查运算符、位宽、实际 SSA 操作数和路径。未消费、重复、错位或未知条件均阻止交付。生成器应直接使用有类型的中间表示，停止从注释恢复条件。迁移期间保留严格的结构匹配并拒绝未知结构。对 C3 的幂模模板先加源变异检查，最终保留真实数据流。清单是回归检测，Lean 内核只核对已提交的定义和证明，仍须披露前端翻译的信任边界。

### 首个案例的实现顺序

1. 先锁定本节两个反例、短路例和可表示边界。为原始的无守卫乘二保留独立翻译样例，防止修正 C++ 后掩盖生成器遗漏。
2. 让 `build_pass8_vanhoeij_pipeline.emit` 从结构化结果生成 `precisionStep`，`build_strict_vanhoeij_retry.generate` 使用同一受检乘法原语。两侧都保留最高值异常和正向饱和次序。常量除以 2 的非零及可表示性在 Lean 中静态消解。异常分支不能继续执行乘法。
3. 对 W2 建议在 C++ 原有异常分支增加 `precision < INT_MIN / 2`，并在编译期核对 32 位范围。这样保留全部已定义的负输入行为，发布模式也有效。已有 `INT_MAX` 异常继续映射为 `.arithmeticOverflow`。单独验证新增守卫，不依赖断言宏是否开启。
4. 修改 `VanHoeijRetryArithmetic.lean:49` 的成功条件，并更新 `VanHoeijRetryTotal.lean:96` 唯一调用。保留 `VanHoeijPass8Support.precisionStep_eq` 和现有递归证明，将精确值、故障分类、可达路径无新增故障同时纳入审计。

### 首个案例的自然语言证明草稿

设 $p$、$f$ 为两个 Int32 参数转成的数学整数，$L=-2^{31}$、$U=2^{31}-1$。

- **受检乘法。** 令 $r$ 为两个操作数的整数积。若 $r<L$ 或 $U<r$，按定义返回溢出。否则用 `Int32.toInt_mul` 和 `Int.bmod_eq_of_le` 证明机器积转回整数等于 $r$。该路径已用于基线的 `nextPrecision_increases`。用 `Int32.toInt_inj` 得到成功值唯一。
- **分支规格。** $p=U$ 时先抛出异常。$p>1073741823$ 且 $p<U$ 时直接返回 $U$。余下分支有 $2p\le U$，此时 $2p<L$ 当且仅当 $p<-1073741824$。因此恰在 $p=U$ 或 $p<-1073741824$ 时返回溢出，其余情况均成功。未饱和时用 `int32_max_toInt` 将两次最大值转成 $\max(f,\max(1,2p))$。分别对两条生成路径验证此规格，再由唯一性核对相等。
- **合法重试。** 在 `VanHoeijRetryTotal` 的未完成分支，已有 `hprecision` 给出 $0<p$，`hmaxComplete` 和未完成假设排除 $p=U$，故两种错误均不可达。饱和时由 $p<U$ 严格增长，否则由 $2p>p$ 和最大值下界严格增长。递归量 $(U-p).toNat$ 随之下降。对只要求非负的增长引理，$p=0$ 时用最大值下界 1。这里不从整数分解成功的假设倒推出无溢出。
- **证明范围。** 独立算术规格不依赖 EDF 或工作区 Provider。两处空真问题修正并补可满足性见证之前，不使用顶层精化定理作为本修复的非空性证据。

### 验收与后续迁移

| 检查 | 必须满足 |
|---|---|
| 运算与路径 | 32/64 位边界、混合提升、无符号回绕、取负、复合赋值、短路、循环条件、嵌套调用和有副作用的操作数。安全分支产生正确值，错误分支产生指定错误。 |
| 变异 | 删除或改写站点、移出分支、替换操作数、恢复注释、把幂模除二改为除三。应由生成检查、Lean 规格或差分测试发现，明确失败位置。 |
| C++ | 在 `.github/workflows/ci.yml` 用独立构建目录给库及测试同时传递 UBSan 编译与链接参数，启用非恢复模式。固定边界与带种子的随机样本对照宽整数，修复后 10 个输入都能直接调用原函数。 |
| 翻译与 Lean | 新鲜 AST、68 根 Corpus、van Hoeij 8 函数单独核对、17 个生成器、Lean 默认构建和三份公理审计、B2B 与故障测试。修复后比较新产物的重复生成结果，不要求与旧的错误程序一致。 |
| 证明迁移 | 从 `20843469` 逐项复核转换规则、25 个局部命题、路径引理和反例测试。保留 114 项清单作回归提示，淘汰从注释抽取谓词的机制。新站点另计。 |
| 对外表述 | 在 `Refinement/README.md` 分开记录已核对的运算、仍受信任的转换及条件性证明。首个函数通过不能推成全库安全。 |

后续迁移按 [工作流 §5.1](../workflow.md#51-根因分析与修正方案文档修复前必做) 更新 [翻译设计](../design/l1-translation-validation/blueprint.md) 和 [UB 目录](../design/l1-translation-validation/ub-catalog.md)，再逐项迁移。

## 五、幂模循环与存量站点核对

基线 `f37198b6`。在 `__upoly_powmod` 把 `e = e / 2` 改为除三后，通用 CFG 里能看见除三，最终输出却仍是除二。原因是 Pass 8 先生成 CFG 再覆盖整个循环，连同求余和除法的两个 UB-1 条件一起丢失。受影响的是 StrictDDF 及复用此定义的 EDF 路径。

### 实施与验收

直接遍历入口、退出和两个分支汇合点，按前驱取实际 phi 输入。用 MIR 产生条件、绑定、递归实参和返回值。每个除数和所在块的非零义务必须匹配，用 Lean 非零子类型携带证明。限定当前可证明的二分递归形状，不认识的块、条件或义务一律中止生成。变异时除三必须报错，改变乘数必须改变生成物或报错。复跑实际生成器、Lean 精化证明、审计与跨语言测试。

### 自然语言证明与审核

入口若 $e\le 0$，直接返回原结果，不执行求余或除法。否则 $e>0$，两次运算各自的除数均是由 Int32 的 2 转到 ZZ。Lean 通过 `by decide` 验证其非零，投影的值按定义等于原除数。此时整数除法与取余和非负整数上的运算一致。由 `Int.natAbs_ediv_of_nonneg`，商的绝对值等于 $|e|/2$，由 $|e|>0$ 和 $2>1$ 用 `Nat.div_lt_self` 得到严格下降，复用 `int_natAbs_ediv_two_lt`。当 $e=1$ 时商为零，跳过平方并在下一次入口返回。两次 phi 分别选择奇偶分支的结果和是否平方后的基数，仍按 DDF 的已有归纳步骤核对。无需添加任何工作区或终止性前提。

另以 Clang 运算和 Pass 5、MIR 条件为互相独立的清单来源，分开登记已接入与尚未接入的站点。清单变化必须显式复核。清单只作回归门禁，不能视为未迁移函数的安全证明。

## 六、两个有符号循环计数器

基线 `42ba4456`。Hensel 指定精度分支的 `++i` 与 van Hoeij 完整精度的 `++exponent` 都降成了普通 Int32 加法。Hensel 的终止性证明和 van Hoeij 的输出下界证明已有不回绕的算术事实，但执行代码不要求这些证据。后者的 Strict 循环还单独手写了自增，Pass 8 则通过文本提取自增表达式。

按第四节的显式证明方案，在 Pass 5 标记本次自增，在 Clang 源、SSA 和提取后的循环上核对操作数。只有证明计数器不是最大值才允许生成后继，后继携带精确整数等式。两条执行路径复用同一原语。Hensel 由实际循环条件提供证据，van Hoeij 由实际异常分支的否定提供证据。拒绝额外自增、改动步长、守卫漂移、错误回边或证据遗漏。原异常仍先于乘法和自增。

### 自然语言证明及边界审核

设 $L=-2^{31}$、$U=2^{31}-1$。任意 Int32 的数学值 $i$ 落在 $[L,U]$。用 `Int32.toInt_inj` 把非最大值条件转成 $i\ne U$，故 $L\le i+1\le U$。用 `Int32.toInt_add` 和 `Int.bmod_eq_of_le` 消除回绕，构造满足 $j=i+1$ 的后继。此结论对最小负数同样成立。

Hensel 中 $i<a$ 且 $a\le U$，从而 $i\ne U$，递归量 $(a-i).toNat$ 严格减少一。相等或越过上界时直接返回，不求后继。完整精度循环中 $pa>target$ 时先返回当前值，含最大值。否则计数器等于 $U$ 时立即报告溢出，余下分支满足后继前提。因 $p\ge2$、$pa>0$，有 $pa\cdot p\ge2pa>pa$，保证原递归量 $(target+1-pa).toNat$ 严格减少。原可行性条件 $target<p^U$ 配合 $pa=p^i$ 排除可行路径上的最大值异常。保留这项既有条件，不要求所有输入都成功。

## 七、全部入口的有符号运算与分支传播

基线 `9b77bfda`。分别遍历 Clang 和 Pass 5 构造的运算，按计算类型和操作符比较。会发现三次复合赋值在普通路径丢失计算类型，包括 `total_k += k_matrix[i][j]`、`total *= range` 和 `tmp /= range`。另有五个函数在 Clang JSON 的 lambda 记录和直接函数体里重复出现相同节点。旧清单统计的是遍历次数。Hensel 树的首个减法只在断言中出现，跳过断言同样会漏掉运算。

对每条翻译路线单独计数。区分 Clang 复用 lambda 方法体与源代码中的两个不同操作。标量、常规运算、复合赋值、自增自减都由 Pass 5 在实际计算处记录位宽及运算。比较 Clang、HIR、SSA、循环拆分后的站点，派生条件引用原表达式不增加执行次数，原断言计入执行。禁止丢失、重复或篡改运算。迁移时把依赖旧文本的模板输入与可执行输出分开检查。

### 自然语言证明和验证要点

对表达式树递归。叶子的读取保留同一 SSA 值。一元、二元操作先检查子结果，有故障则按 Except.bind 的定义返回原故障。两个操作数均成功后，用数学整数计算并检查宽度。除法和求余先排除零及最小值配负一。条件表达式只进入布尔值指定的分支，短路运算按相同方式构造。到达汇合点后只选择实际前驱的 phi 输入。循环头每次重新执行条件，递归返回值和跨函数调用一样传播故障。由此，未执行的运算不会制造故障，已执行的故障不能被后续运算掩盖。此处是代码生成的预期语义，仍需为实际精化路径分别证明可达输入不会触发故障。

用编译后的 Lean 核对边界、未选择分支、循环体与条件、嵌套调用、直接和复合运算。在 HIR 与 MIR 间删除、复制、改变位宽或操作符应被拒绝。检查清单时把已标记和已在 Lean 中消解的结果分列。

## 八、van Hoeij 的列数增长与对角线下标

基线 `2538bac5`。独立生成器里 `__vanhoeij_next_target` 的除二和乘二仍经纯模板投影。C++ 的调用点在 `target > 0` 和未到宽度的分支，已有的 Lean 控制器携带 `target.toInt ≤ width.toInt`。这两个事实尚未成为执行运算的必要证据。另有 `__vanhoeij_try_recombine` 的 `++i` 在生成的对角线循环中直接用 Nat 后继模拟。源码与模板的联系须覆盖真实守卫、回边和步长。

将列数函数交给通用标量生成器，使用同一份当前 AST 生成 Strict 与 Pass 8 的受检程序。控制器在实际递归实参处传递正性和宽度证据，用受检成功的证明取得下一列数。B2B 直接执行受检程序。对角线循环在每次自增时用索引小于停止值和停止值可表示的证明。验证分支、步长和位宽变异，重建下游证明并审计新增定理。

### 自然语言证明与边界核对

记 $t$ 和 $w$ 为两个 Int32 的数学值。合法路径满足 $0<t≤w<2^{31}$。除数 2 非零且不同于负一，向零截断和向下取整的结果相同。商 $q=⌊w/2⌋$ 仍可表示。若 $t>q$，返回 $w$ 且不执行乘法。否则 $0<2t≤w$，受检乘法返回精确的 $2t$。两个分支合并得到 $\min(w,2t)$。当 $t<w$，结果严格大于 $t$，故剩余宽度严格下降。等于宽度时控制器已退出。负数反例只检查 Lean 故障分类，不在 C++ 上运行越界乘法。

对角线循环的初值是零，停止值为有符号计数转出的自然数，不超过 $2^{31}-1$。进入分支时 $i<r$，所以 $i+1≤r≤2^{31}-1$，可以保留精确后继的证据。索引超过矩阵或者行长度时先返回原来的下标错误，不执行后继。使用该上界不改变分解入口的假设。

## 九、EDF 随机多项式的有符号下标

在 `2538bac5` 的头文件上，包含 `<cstddef>` 和 `<clpoly/polynomial_factorize.hh>`，在 main 中用 `std::mt19937 rng(42)` 和 `clpoly::__upoly_random(INT64_MIN, 7, rng)` 可复现。使用 Clang 的 `-std=c++17 -fsanitize=undefined -fno-sanitize-recover=undefined` 并链接 CLPoly 和 GMP。在 `polynomial_factorize_zp.hh:95`，循环初始化于守卫前计算最小有符号值减一，UBSan 报错。此例是辅助函数单独调用，不能据此推断正常 EDF 会传入负次数。Strict 的外层已经对非正值返回空数组，原生成的内部入口没有相应守卫。

将提前返回放在 C++ 分布构造与空多项式初始化之后、循环初始化之前。核对当前 MIR 的两次减一、入口守卫、循环守卫、传入循环的下标和回边。对实际执行的两次减一要求 Lean 提供非负证据，保留抽样范围的运行时检查。比较无抽样时的返回值和随机数状态，验证一次抽样的正界。

### 自然语言证明

对正的模数，若最高次数参数非正，返回空多项式、保留 RNG。原来除最小值之外的非正参数会从负下标开始，循环体不执行，故这部分行为不变。若参数为正，初始下标是可表示的非负值。每次循环仅在下标非负时取样，无论本次系数是否为零，下一个下标均为当前下标减一，数学结果在 $[-1,2^{63}-2]$ 中。两个下标运算都可使用同一条精确性引理。下标加一取自然数的度量严格下降，最后一次抽样后下标为负一。空输入的规范性和正界下的降序插入保持原规范性结论。抽样引擎和原始入口的前提不变。

## 十、Mignotte 上界中的二项式系数

`clpoly/polynomial_factorize_univar.hh:151–163,188–196` 的 C++ 循环含两处 `n-k`、一次 `n-i`、一次 `i+1`、一次 `++i` 和调用处的 `n/2`。在 `7f239adc` 上执行 `python3 tests/build_strict_hensel.py --check` 后查看 `Pass8HenselPipeline.lean` 的 `_loop___binomial_0_ir`。终止性证据只约束递归后继，除数和乘数仍是未经核对的有符号表达式。Strict 用自然数递归，但入口仍含有符号运算。

逐一核对带类型的 MIR、守卫、两个后继的用途和回边。对源自同一语句但在两个生成器中表示不同的计算，让位宽精确性、除数正性成为取值所需的参数，在两个程序间保留等式证明。对输入范围之外的二项式参数先返回，不提前求差。

### 自然语言证明

对任意 Int64 输入 $n,k$，排除 $k<0$ 和 $k>n$ 后有 $0≤k≤n$。另两个直接返回分支也不执行减法。其余分支 $0≤n-k≤n$，无论是否取对称项，循环界都在 $[0,n]$ 中。初值 $i=0$。只在 $i<k$ 且 $i≥0$ 的分支运算，故 $0≤n-i≤n$ 和 $1≤i+1≤k$，这同时证明乘数可表示、除数为正、下一步的计数可表示且度量 $k-i$ 下降。Strict 的数学整数循环也把除数正性带到除法处。主调方对任意有符号次数除以二，向零截断的商在有符号范围内，负次数也无需额外前提。

## 十一、Hensel 提升树的区间与节点下标

在 `5ab5c551` 的诊断聚合中搜索 `__hensel_midpoint`，实际调用经纯函数别名返回未检查的机器整数。独立 Pass 8 的两个乘积循环也直接计算有符号后继。Strict 使用自然数区间，但分配左右子树时把当前节点数直接转成 Int32。C++ 的入口限制了因子总数，递归实现需要把这一事实传递到每个用到的值。

给中点函数使用通用受检标量生成器，传播到聚合的调用者。对两个乘积循环在机器整数的步进处使用同一非最大值证明。两种树实现共用带证明的自然数区间投影，在实际递归入口检查停止值并在写入子节点号之前检查窄化。叶子哨兵用 Lean 核对常量取负。子调用的守卫、运算和递归参数均对照 MIR 核对。

### 自然语言证明

设当前区间为 $[s,t)$，有 $s+2≤t<2^{31}$。计算 $d=t-s$ 后有 $2≤d≤t$，商 $q=⌊d/2⌋$ 在 $[1,d-1]$ 中，加法 $s+q$ 的结果 $m$ 在 $s,t$ 之间且等于 $⌊(s+t)/2⌋$。所有差、商、和均在有符号范围内。初始化和循环中的后继只在当前索引小于本段停止值时计算，故也不越过 $t$。子区间严格缩短。若停止值在范围外，直接调用辅助函数会得到错误，分解调用已由入口的因子个数检查排除此分支。

树的内部节点数严格小于区间长度。进入一个新子树时，父节点是数组最后的节点，已分配节点数加上还需分配的节点数小于 $2^{31}$。写入父节点不改变数组长度。左递归只增加左子树的内部节点数，返回时仍有空间分配右子树。将此不变式和每个子树完成后的精确长度结合，可在两个分配点分别推出下标可表示。根节点的初始数组长度为一，因子数上界已足以提供初始不变式。

## 十二、Hensel 模除法的有限执行

在 `Pass8HenselDivmod.lean` 核对 `mergeBody`、`outerBody` 和 `entryBody`。原定义把四次求余的除数检查、余式和除式的非空检查写成注释，另有输入断言和求逆成功断言。合并循环中的两次次数加法、外层次数减法和翻译器引入的迭代下标后继还要防止 Int64 回绕。`Refinement/HenselPass8Divmod.lean` 已有对照自然数执行的归纳框架，应在实际步进的类型中要求证明。

沿用 Pass 8 的回边和每个分支传入的参数。把有限执行定义为每一步都提供相应证据的运行，保证解释器和后续等式不能用未验证的步构造运行。入口从 Strict 成功求逆推出模数大于一并检查非空。外层在活动分支检查余式非空，凭除式次数非负和比较证明差可表示。内层以数组长度、游标、次数、偏移及模数条件为证据，分别保护循环步进、读取和求余。Strict 的自然数程序沿用原模型，与每一受检步比较，保留对任意初始输出数组的结论。

### 自然语言证明

非零除式的首项可读，成功求逆排除模数小于等于一。活动余式的次数不小于除式次数，二者均为可表示的非负整数，故差也可表示。除式任一项次数加上该差均不超过余式的首项次数。每次合并只在对应游标小于长度时读取或前进，前进后至多等于长度。若一边已耗尽，另一边正由外层析取守卫保证可读。两边同时前进时两处证据都需要。各个求余点使用由入口沿实际调用传递的非零证据。按游标剩余长度归纳证明受检合并与 Strict 返回同一数组，再对有限除法轨迹归纳。运行唯一性沿用每一步结果的等式与证明无关性。

## 十三、选素数入口和转换边界

在 `__select_prime` 的 Strict 入口，翻译模板先输出负一非负的假前提，再把 `uint64_t(-1)` 直接替换为最大无符号数。DDF 与开方代码还在 UInt64 域讨论负下界。将转换检查按源类型生成，保留有符号到自然数和值保持用途的非负要求。机器字上转换负常量的余数是有定义的，取负本身仍须留在受检站点。选素数的入口和两个范围循环用本分支提供的证据保护实际读取和回写。先对照 MIR 校验断言、实际取负和常量，再在生成代码中执行这些操作。

### 自然语言证明

通过入口断言的数组非空，因此首项存在。两个范围循环只在游标小于当前数组长度时执行读写，回写不改变长度。负一在 Int32 可表示范围内，先证明受检取负成功，再把结果符号扩展并按模转换为 UInt64，得到 $2^{64}-1$，无符号减去 58 得到原大素数起点。无符号到有符号转换的源数天然非负，只须核对目标上界，有符号窄化仍核对上下界。
