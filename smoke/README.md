# MicroNCC 随机差分测试

在仓库根目录执行以下命令。生成器使用 C++17 标准库，单独构建不需要 Python、
NCC 或外部生成器。自动对比使用 Python 3、GCC 或 Clang，以及参考编译器对应的 UBSan 运行库。

```sh
make smoke-gen
./build/smoke-gen --seed 23 > build/example.c
./build/smoke-gen --seed 23 --count 100 --out build/examples
```

单例写到标准输出。批量模式要求一个尚不存在的目录，每个程序一个 C 文件，
标准输出逐行列出文件名和检查方式。用 `./build/smoke-gen --help` 查看选项。

## 生成、编译和对比

```sh
make smoke COUNT=1000 SEED=0 JOBS=8
make smoke COUNT=1000 PROFILE=run REF_CC=clang
./smoke/run.sh 100 --seed 42 -j 4 --depth 4 --keep
```

`COUNT` 是生成的程序数。省略种子时脚本会随机选择并打印首个种子。第 i 个程序
使用首个种子加 i（从 0 开始）。同一生成器版本、编译环境、具体类别、种子和深度可以
复现源码，不受任务调度顺序影响。`--depth` 控制随机表达式的扩展深度，范围 1 到 5。

| 类别 | 选择方式 | 检查内容 |
| --- | --- | --- |
| 全部通用样例 | `all`，默认 | 按种子轮换全部 18 类 |
| 可执行样例 | `run` | `integer`、`signed`、`wide`、`control`、`calls`、`macros`、`libc`、`freestanding`、`fold`、`narrow`、`pointers` 和四种组合测试 |
| 组合测试 | `explore` | `mixed`、`precedence`、`abi`、`effects` |
| 前端样例 | `parse` | `records`、`declarators`、`extensions` |

用 `make smoke COUNT=256 PROFILE=explore SEED=0 JOBS=8` 集中检查跨类型和求值顺序。

- `mixed` 在同一棵表达式树中混用 32/64 位有符号和无符号整数，分别输出值与 sizeof。
- `precedence` 对同一串无符号运算分别输出省略括号和按优先级显式分组的结果。除数和模数用按位或保证非零。
- `abi` 随机生成 2 至 6 个异型参数的函数，嵌套调用已经定义的函数，检查参数传递和返回值。
- `effects` 用逗号、短路和条件表达式组合自增及无符号复合赋值，每步同时输出表达式结果和所有可写变量。

用 `make smoke PROFILE=fold COUNT=200 SEED=0 DEPTH=5 JOBS=8` 专测常量折叠。
生成器从同一棵表达式树输出两份代码，分别用带类型后缀的字面量和相同类型的局部变量。
输入涵盖零、符号位边界和随机值，算术使用无符号类型，除数保证非零，移位量限制在 0 到 31。
参考程序的每对结果必须相等，再逐行与 NCC 对比。

`narrow` 对 8/16 位整数的嵌套转换分别生成常量表达式和等价的掩码运算。
有符号目标先将值限制到可表示范围。另用 1 到 127 的整数检查经过整数、float 和
double 多次转换后是否仍等于原值。`pointers` 用嵌套函数调用传递空指针和两个不同
字符串的首地址。生成器按对象编号计算预期结果，只对指向同一元素的指针做关系比较。

`layout` 单独检查结构体、联合体及其数组的 `sizeof`，深度控制类型定义的数量。
为保留通用样例的种子轮换，布局测试独立运行，未加入 `all` 或 `run`。例如在 x86-64 上运行
`make smoke PROFILE=layout COUNT=1 SEED=3 DEPTH=1` 可比较含 char 和 void * 两个字段的结构体大小。

具体类别也可直接传给 `--profile` 或 `PROFILE`。需要每个样例都执行时用 `run`。
例如固定生成控制流程序并用 GCC 对比。

```sh
./smoke/run.sh 500 --profile control --seed 0 --cc gcc --timeout 5 -j 8
```

- 运行样例分别由 NCC 和参考编译器编译，逐字节比较标准输出、标准错误及退出状态。程序可以合法返回非零值。
- 前端样例用 NCC 的 `--print-syntax-tree` 和参考编译器的 `-fsyntax-only` 检查有效输入是否都能通过，单独统计。包含函数指针、数组、位域、指定初始化、旧式函数声明、语句表达式和内联汇编等。
- 生成器跟踪作用域内已初始化的变量和可调用的函数。递归深度、循环计数、移位量和有符号运算范围受限。函数实参只生成无副作用的表达式，更新操作由语句、逗号或短路运算排序。
- 参考程序用 `-std=gnu11 -O1 -fsanitize=undefined -fno-sanitize-recover=undefined` 编译。UBSan 报错归为 `reference-ub`，停止该例的运行对比。UBSan 不能证明程序不存在未定义行为。
- 编译失败、异常信号、超时和差分不一致都会让批次非零退出。默认每个进程限时 5 秒，运行目录相互隔离。脚本会执行生成的本机代码，没有提供安全沙箱。

## 定位差异

每个批次默认写入 `smoke/results/` 下的独立目录，或用 `--out` 指定新目录。
`summary.json` 记录参数、类别分布和汇总，`cases.jsonl` 每行对应一例。
`unique_shapes` 是归一化标识符、字面量和排版后的记号序列去重数，只衡量文本结构多样性。

输出不一致时，`difference` 记录首个不同的输出行和双方内容（各取前 160 字节）。
四种组合测试及 `fold`、`narrow`、`pointers`、`layout` 还会记录对应的 `source_line` 和 `statement`。
对 `precedence`、`fold`、`narrow` 和 `pointers`，
脚本额外核验参考程序每对输出是否一致，分组错误单列为 `reference-pair-mismatch`。

默认只保留失败样例的源码、可用的二进制、各阶段的 `.out` 和 `.err` 以及记录命令与状态的
`result.json`。`--keep` 同时保留成功样例。复现时使用失败记录里的类别、种子和深度。

```sh
./smoke/run.sh 1 --seed 23 --profile control --depth 3 --keep
./build/smoke-gen --seed 23 --profile control --depth 3 > build/repro.c
```

## 验证生成器

```sh
make smoke-check
make smoke-coverage
```

`smoke-check` 测试批量与单例复现、参数边界、差异保留和 UBSan 分类。
`smoke-coverage` 在 `build/trace/` 单独构建开启 Bison 追踪的 NCC，按
`front/syntax.y` 的行号核对实际归约。只统计源码语法分支，排除错误恢复、
内部类型转换和坏节点。先运行 110 个通用样例，再加入 1 个 `ncc-asm` 专用样例。
NCC 的汇编 clobber 操作数允许字符串后接表达式，GCC 不接受这种写法，因此这个样例
只用于归约检查。语法覆盖不代表所有语义组合或机器码路径都已经测试。


## 观察分支覆盖增量

`make smoke-branches COUNT=120 DEPTH=5 SEED=0` 使用 GCC 和匹配版本的 gcov（需支持 JSON）。
它在临时目录构建带计数器的 NCC，依次编译 `baseline`（最初的 12 类可执行样例）、
`fold`、`narrow`、`pointers` 和 `layout`，每阶段 COUNT 例。每次编译后读取累计计数，只保留首次命中新分支的源码。
结果写入 `build/corpus-*/coverage.json`，记录各阶段命中数、分支总数和每份保留源码
新增的分支（文件、行号、行内分支序号）。保留集合受样例顺序影响。

统计范围为 `front/constant.c`、`front/seman.c`、`x86/expression.c` 和 `x86/codegen.c`。
比较增量时要使用相同的编译器构建和选项。这个目标只测编译过程，运行结果由 `make smoke` 检查。
