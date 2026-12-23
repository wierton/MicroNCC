# MicroNCC

MicroNCC 是一个用 C 编写的实验性编译器。默认目标是 Linux x86-64。
`ncc` 读取单个 C 源文件，完成预处理、语法和语义分析，直接生成 x86-64 ELF64 或 MIPS32 ELF32 可执行文件。
机器码和 ELF 目标文件由 MicroNCC 生成。独立程序直接输出可执行文件，使用系统库时由 GNU `ld` 完成链接。

## 快速开始

在 Linux x86-64 上准备 GCC、GNU Make 4.3 及以上版本、Python 3.7 及以上版本、GNU coreutils、GNU binutils 和 glibc 开发文件（Debian/Ubuntu 上的 `libc6-dev`）。
仓库已包含 Flex 和 Bison 生成的源码。只有重新生成词法和语法分析器时才需要安装这两个工具。

```sh
make -j
make run
```

默认示例 [test/runtime/native.c](test/runtime/native.c) 用递归计算斐波那契数，输出如下。

```text
Hello from MicroNCC!
55
```

也可以单独编译、检查文件格式并运行。

```sh
./ncc test/runtime/native.c -o build/hello
file build/hello
./build/hello
```

省略 `-o` 时，输出文件为当前目录的 `a.out`。用 `make run TESTCASE=path/to/main.c`
可以替换默认示例。若程序返回非零状态，Make 会报告运行失败。要检查返回值，可单独执行程序后运行 `echo $?`。

## MIPS32 和 QEMU 用户态

安装 Ubuntu/Debian 的 `qemu-user` 即可运行两种字节序的程序。NCC 直接生成静态 ELF32，
编译时无需交叉工具链，运行时无需 MIPS 系统镜像或动态加载器。

| 目标 | 编译选项 | 运行示例 | 回归测试 |
| --- | --- | --- | --- |
| 小端 | `--mips` | `make run-mips` | `make check-mips` |
| 大端 | `--mips-be` | `make run-mips-be` | `make check-mips-be` |

```sh
make -j
./ncc --mips test/runtime/native.c -o build/hello-le
qemu-mipsel build/hello-le
./ncc --mips-be test/runtime/native.c -o build/hello-be
qemu-mips build/hello-be
make fuzz-mips COUNT=500 DEPTH=5 SEED=0 JOBS=8
make fuzz-mips-be COUNT=500 DEPTH=5 SEED=500 JOBS=8
```

可以用 `TESTCASE` 更换示例，用 `QEMU_MIPSEL` 和 `QEMU_MIPS` 指定模拟器路径。
两个差分目标使用 `freestanding` 样例，将 QEMU 的输出和退出码与本机参考程序对比。

后端使用 Linux MIPS32r2 O32 调用约定，支持 32 位整数、指针传参、局部变量、递归、
分支、循环、switch 和 goto。前四个参数用寄存器，其余走栈。预定义 `__mips__`
和对应的 `__MIPSEL__` 或 `__MIPSEB__`。程序入口调用 main，再用 Linux 系统调用退出。
内置 `puts` 和 `putchar`。暂不支持通用 libc 链接、`printf`、全局变量、64 位整数运算、
内联汇编或 `-c`。下文的系统库链接说明适用于默认 x86-64 目标。

## 标准头文件和系统库

```sh
make run TESTCASE=test/runtime/libc.c
./ncc test/runtime/libc.c -o build/hello-libc
readelf -d build/hello-libc
./build/hello-libc
```

[test/runtime/libc.c](test/runtime/libc.c) 调用系统 libc 的 `printf`、`strlen`、`atoi` 等函数。
`readelf` 的动态依赖中可见 `libc.so.6`。示例输出如下。

```text
MicroNCC + libc
answer 42 A 5
```

**头文件搜索顺序**
`#include "name.h"` 先查找当前源文件或当前头文件所在的目录。
之后两种写法都按以下顺序查找。

1. 各个 `-I DIR`，然后是各个 `-isystem DIR`。
2. `ncc` 可执行文件旁的 [include/](include/) 目录。移动编译器时请一起移动该目录。
3. `/usr/local/include`、`/usr/include/x86_64-linux-gnu`、`/usr/include`。

随附的 `stdio.h`、`stdlib.h`、`string.h`、`ctype.h`、`stddef.h`、`stdint.h` 和 `limits.h`
只声明当前支持的部分接口、类型和常量。编译器可以读取语法兼容的系统头，例如
`<linux/version.h>`。尚不能直接解析完整的 glibc 头文件及其 GNU C 扩展。

**生成目标文件和链接**
`-c` 生成 ELF64 可重定位目标文件，默认文件名是输入文件的基本名加 `.o`。
使用 `#include`、`-l` 或 `-L` 生成可执行文件时，`ncc` 调用 GNU `ld`，加入
`crt1.o`、`crti.o`、`-lc` 和 `crtn.o`，动态加载器为 `/lib64/ld-linux-x86-64.so.2`。
启动文件按顺序从 `/usr/lib/x86_64-linux-gnu`、`/usr/lib64`、`/usr/lib` 查找。
库文件使用 `-L` 指定的目录和 `ld` 的默认搜索路径。手写外部函数声明时可用 `-lc` 显式启用链接。

以下示例把一个函数打包为静态库，再用 `-L` 和 `-l` 链接。

```sh
printf 'int twice(int x) { return x * 2; }\n' > build/twice.c
printf 'int twice(int x); int main(void) { return twice(21); }\n' > build/main.c
./ncc -c build/twice.c -o build/twice.o
ar rcs build/libexample.a build/twice.o
./ncc build/main.c -Lbuild -lexample -o build/example
./build/example
echo $?    # 42
```

## 当前支持范围

| 部分 | 已支持 | 限制 |
| --- | --- | --- |
| 预处理 | 对象宏、函数宏、可变参数、字符串化 `#`、拼接 `##`、`#undef` | 支持引号和尖括号形式的 `#include`，最多嵌套 64 层 |
| 整数和控制流 | 32 位整数、64 位 `long long` 和 `size_t`、局部变量、赋值、短路求值、条件表达式、分支、三种循环、`switch` 分支贯穿、函数内标签和 `goto`、`break` 和 `continue` | 原生后端尚不支持指针算术、一般数组、结构体、浮点和全局变量 |
| 函数 | 直接调用、前向声明和递归 | 最多 6 个整数或指针参数，支持调用可变参数函数，入口为 `main` |
| 输出 | `puts` 接受字符串字面量，`putchar` 输出单个字节 | 独立模式使用 Linux 系统调用，链接模式使用 libc |

前端能解析的语法多于原生后端能生成的代码。查看语法树时无需生成 ELF。

```sh
./ncc -E test/runtime/native.c
./ncc --print-syntax-tree test/runtime/native.c
./ncc --help
```

## 条件编译示例

把下面的代码保存为 `build/answer.c`。`#if` 支持整数表达式、宏展开、`defined` 和短路求值。
可以嵌套使用 `#ifdef`、`#ifndef`、`#elif`、`#else` 和 `#endif`。

```c
#define BASE (20 + 1)
#define TWICE(x) ((x) + (x))

#if defined(BASE) && TWICE(BASE) == 42
int main(void) { return TWICE(BASE); }
#else
#error unexpected value
#endif
```

```sh
./ncc -E build/answer.c
./ncc build/answer.c -o build/answer
./build/answer
echo $?    # 42
```

## 随机差分测试

在仓库根目录用 C++17 编译独立生成器，或直接指定测试次数。自动对比需要参考编译器的 UBSan 运行库。

```sh
make fuzz-gen
./build/fuzz-gen --seed 23 > build/example.c
make fuzz COUNT=1000 PROFILE=run JOBS=8
make fuzz COUNT=256 PROFILE=explore SEED=0 JOBS=8
./fuzz/run.sh 100 --seed 0
make fuzz-coverage
make fuzz-branches COUNT=120 DEPTH=5 SEED=0
make fuzz PROFILE=fold COUNT=200 DEPTH=5 SEED=0 JOBS=8
```

默认轮换可执行程序与前端语法用例，两者分别统计。详见 [生成器、复现和覆盖率说明](fuzz/README.md)。

## 开发和测试

```sh
make check             # 运行全部自动化测试
make stress            # 单独运行源码和截断输入压测
make regen-parser      # 修改 front/lexical.l 或 front/syntax.y 后执行
make clean             # 清理 build/ 和 ncc
```

`make check` 覆盖宏展开和条件编译、错误诊断、AST 生成、ELF 结构和原生程序执行。
整数差分测试使用固定种子生成 73 组输入，对每组比较 24 个表达式的完整 32 位结果。
测试单独用 GCC 编译同一份源码作为参照。只运行差分测试可用 `python3 test/check.py Differential`。

压测对仓库里的 C 文件分别执行普通编译、`-E` 和带项目根目录搜索路径的编译，并按字节逐步截断 `test/runtime/native.c` 和 `test/runtime/libc.c`。
遇到不支持的语法或头文件时，允许编译器给出诊断并以非零状态退出。
信号终止、超时、无诊断失败和生成残缺文件都会使测试失败。
可用 `./ncc -I. x86/codegen.c` 检查项目头文件的解析和诊断。当前还不能自举。

- [front/](front/) 包含预处理器、词法和语法分析器、AST 及语义检查。构建时使用 Python 3 更新 AST 元数据。
- [x86/](x86/) 负责指令编码、函数调用、控制流、输出和 ELF64 文件生成。
- [test/](test/README.md) 包含自动化测试和历史样例。部分样例故意包含错误，适合检查诊断信息。
- [mips/](mips/) 生成 Linux MIPS32r2 O32 静态可执行文件，可在 QEMU 用户态运行。

早期的 [动态类型设计草案](docs/dynamic-types.md) 尚未实现。
