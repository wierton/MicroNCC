# MicroNCC 测试

以下命令从仓库根目录执行。

| 命令 | 检查内容 |
| --- | --- |
| `make self-bootstrap` | 检查自编译固定点，使用第三阶段的 NCC 跑原生程序、驱动回归和固定种子的 smoke 差分测试 |
| `make check` | 源码压测、x86-64 程序执行、编译器回归和 GCC 差分测试 |
| `make check-mips` | 用 `qemu-mipsel` 执行小端 MIPS32 测试 |
| `make check-mips-be` | 用 `qemu-mips` 执行大端 MIPS32 测试 |
| `make stress` | 递归编译测试和项目源码，检查诊断、崩溃、超时及截断输入 |

## 测试文件

- [runtime/](runtime/) 放可运行的程序。[native.sh](native.sh) 检查退出码和标准输出。新增通用程序时，在脚本中添加一行 `check_exit 文件名 预期退出码`，文件名省略 `.c`。其中 `libc.c` 由 [check.py](check.py) 验证 x86-64 系统库链接，`mips_o32.c` 专测 MIPS 调用约定。
- [smoke/](smoke/) 保存 104 个去重后的历史失败程序原件。文件名记录类别、深度和种子，例如 [layout_d1_seed003.c](smoke/layout_d1_seed003.c)。`make check` 和 `make self-bootstrap` 会直接编译目录内的每份 C 文件，执行并与 GCC 对比。可用 `python3 test/check.py SmokeCorpus` 单独运行，无需生成器。
- [frontend/](frontend/) 放词法、宏和内联汇编输入，包括故意构造的非法字符及注释。
- [semantic/](semantic/) 按行为命名，覆盖作用域、表达式、声明、调用及类型检查。[check.py](check.py) 对部分错误样例断言诊断内容。
- [corpus/](corpus/) 保存历史实验、IR 及 Csmith 输入。实验组保留原始题号，便于对应历史记录。

[stress.py](stress.py) 会自动发现以上目录里的 C 文件。压测允许编译器明确拒绝输入，只检查编译过程，不执行生成的程序。随机生成和差分测试另见 [smoke/](../smoke/README.md)。

## 验证自编译产物

`make check` 和 `make self-bootstrap` 都运行 [check.py](check.py) 中的精简回归用例。
`SmokeRegressions` 覆盖循环作用域、旧式参数顺序、指针限定符和强转优先级、
枚举和语句表达式、宏参数转发、聚合类型对齐。`Linking` 覆盖整数字面量边界、
混合类型运算和常量折叠。

自举还会自动用第三阶段 NCC 与 GCC 做差分，默认并行度可用 `JOBS` 调整。
通用样例使用 `all` 深度 5、种子 0 到 179。独立的 `layout` 批次重放深度 1、
种子 0 到 4 和深度 5、种子 0 到 119，覆盖最初发现布局差异的两组输入。
任一失败都会中止自举，失败源码和命令保留在 `smoke/results/`。
下面的命令还可追加源码压测、MIPS 执行和另一批种子的差分检查。

```sh
make self-bootstrap
export NCC="$PWD/build/self-bootstrap/stage3/ncc"
python3 test/stress.py
./test/native.sh qemu-mipsel
./test/native.sh qemu-mips --mips-be
make smoke-gen
python3 smoke/run.py 500 --jobs 8 --seed 2442 --ncc "$NCC"
unset NCC
```

[`runtime/x86_asm.c`](runtime/x86_asm.c) 专门覆盖 `-S` 的结构体传参、嵌套初始化、间接调用、静态地址和可变参数。压测将 `-S` 和默认 ELF 路径分别检查。

## 单独复现

```sh
make run TESTCASE=test/runtime/native.c
make run-mips TESTCASE=test/runtime/native.c
./ncc test/semantic/undeclared_variable.c
```

最后一条命令应报告未声明的变量并返回非零状态。
