<h1 align="center">
  <img src=".github/targets.svg" width="100%" alt="MicroNCC · 从一份 C 源码生成 x86-64 和大小端 MIPS32 Linux ELF">
</h1>

<p align="center">
  <strong>用 C 写的实验性 C 编译器，自己生成机器码和 ELF。</strong><br>
  <a href="#自编译">自编译</a> ·
  <a href="#快速参考">快速参考</a> ·
  <a href="test/runtime/">示例程序</a> ·
  <a href="test/README.md">回归测试</a> ·
  <a href="smoke/README.md">差分测试</a>
</p>

## 同一份 C 程序，三种 Linux 可执行文件

[示例程序](test/runtime/native.c) 递归计算 `fib(10)`，再把结果逐位打印出来。用 MicroNCC 编译它，只需要一台 Linux x86-64 主机。生成 MIPS 程序也无需交叉编译工具链。

```sh
make -j
make run
```

```text
Hello from MicroNCC!
55
```

装好 `qemu-user` 后，再试试 `make run-mips` 和 `make run-mips-be`。三份程序输出相同，可以用 `readelf` 对比它们的入口。

| 目标 | 运行命令 | 文件格式 | 入口地址 | 示例大小 |
| --- | --- | --- | --- | ---: |
| x86-64 | `make run` | ELF64 · 小端 | `0x4000b0` | 596 B |
| MIPS32r2 O32 | `make run-mips` | ELF32 · 小端 | `0x401000` | 5,052 B |
| MIPS32r2 O32 | `make run-mips-be` | ELF32 · 大端 | `0x401000` | 5,052 B |

页首展示的是这三份文件入口处的前 8 个字节。看两行 MIPS 的绿色部分，同一条 `lw $a0, 0($sp)` 指令从栈上读取 `argc`，小端写成 `00 00 a4 8f`，大端写成 `8f a4 00 00`。

<details>
<summary>构建依赖和复现命令</summary>

在 Linux x86-64 上准备 GCC、GNU Make 4.3+、Python 3.7+、GNU binutils、coreutils 和 glibc 开发文件。仓库已包含 Flex 和 Bison 生成的源码。Debian / Ubuntu 可用以下命令准备环境。

```sh
sudo apt install build-essential python3 binutils coreutils qemu-user
make -j
./ncc           test/runtime/native.c -o build/hello-x86
./ncc --mips    test/runtime/native.c -o build/hello-le
./ncc --mips-be test/runtime/native.c -o build/hello-be
wc -c build/hello-{x86,le,be}
readelf -h build/hello-{x86,le,be}
./build/hello-x86
qemu-mipsel build/hello-le
qemu-mips build/hello-be
```

示例大小和入口字节取自版本 `33fbe61`，均为静态可执行文件。MIPS 文件包含 4 KiB 的头部和对齐区域。

</details>

## 从源码读到机器码

想看编译器怎么实现递归，可以从 [`fib` 的两次调用](test/runtime/native.c#L4-L7) 开始。执行 `./ncc --print-syntax-tree test/runtime/native.c` 查看语法树，再沿着下面的路径读代码。

| 阶段 | 值得追踪的问题 | 源码 |
| --- | --- | --- |
| 预处理 | 函数宏展开后，如何继续扫描嵌套的宏？ | [宏展开](front/preprocessor.c) · [条件求值](front/macro_exp.c) |
| 语义分析 | 两个不同宽度的整数相加，结果用哪种类型？ | [语法规则](front/syntax.y) · [类型转换](front/seman.c) · [常量折叠](front/constant.c) |
| 控制流 | `if` 的跳转目标尚未生成时，怎样填写地址？ | [两个后端共用的语句生成](codegen/statements.inc) |
| 函数调用 | 计算第二个 `fib` 时，第一个返回值放在哪里？ | [x86-64](x86/expression.c) · [MIPS32](mips/expression.c) |
| ELF | Linux 从哪条指令开始执行，程序又怎样退出？ | [x86-64 ELF](x86/elf64.c) · [MIPS32 ELF 与系统调用](mips/linux.c) |

**想试试系统库？** 在 x86-64 上执行 `make run TESTCASE=test/runtime/libc.c`。[这个示例](test/runtime/libc.c) 会调用 `printf`、`atoi` 和 `strlen`。MicroNCC 生成可重定位目标文件，再交给 GNU `ld` 链接。也可以用 `-c` 单独生成 `.o` 文件。

## 编译器怎样检验自己

下面两个表达式应该得到相同的结果。一个可以在编译时直接算出，另一个需要生成机器码。

```c
int main(void) {
    unsigned int zero = 0U;
    long long high = 4294967296LL;

    int folded = 0U != 4294967296LL;
    int runtime = zero != high;
    return folded == 1 && runtime == 1 ? 0 : 1;
}
```

两次比较都应为真。只读右操作数的低 32 位就会把它误判为零。[`fold` 生成器](smoke/fold.cpp) 把同一棵表达式树写成这两种形式，再用 GCC 或 Clang 做交叉验证。这类测试发现的混合整数转换错误已加入[回归测试](test/check.py)。

```sh
make check-unit                                 # 单独运行前端和基础库单元测试
make check                                      # 单元测试、x86-64 回归和源码压测
make check-mips check-mips-be                   # QEMU 大小端回归
make smoke PROFILE=fold COUNT=200 SEED=0 DEPTH=5 # 生成并对比 200 份程序
```

随机测试需要 C++17 编译器和参考编译器的 UBSan 运行库。[查看如何复现失败样例、测量分支覆盖](smoke/README.md)。

## 自编译

在 Linux x86-64 上执行一次三阶段自举。构建保留仓库根目录的 `ncc`，全部中间文件放在 `build/self-bootstrap/`。

```sh
make -j self-bootstrap
build/self-bootstrap/stage3/ncc test/runtime/native.c -o build/hello
./build/hello
```

| 阶段 | C 编译器 | 输出 |
| --- | --- | --- |
| 1 | 系统 GCC | `stage1/ncc` |
| 2 | `stage1/ncc -S` | `stage2/ncc` |
| 3 | `stage2/ncc -S` | `stage3/ncc` |

[Makefile](Makefile) 中的 `self-bootstrap` 逐个编译所有模块的 C 源文件，包含词法器、语法分析器和所有后端。后两阶段由上阶段 NCC 完成预处理、解析和 x86-64 汇编生成。GNU `as` 汇编目标文件，GNU `ld` 链接系统启动文件和 glibc。构建按 Debian / Ubuntu 的 x86-64 目录布局查找运行库。

构建逐字节比较第二、三阶段的每个目标文件和最终 `ncc`。通过后先用第三阶段的目标文件运行[单元测试](test/unit/)，再用第三阶段编译器运行原生程序、[驱动回归](test/check.py)和 305 个固定种子的 [smoke 差分样例](test/README.md#验证自编译产物)。差分测试需要 C++17 编译器和参考编译器的 UBSan 运行库。任一环节失败都会令构建失败。

## 支持范围

MicroNCC 实现了 C 的一个子集，支持宏、整数运算、局部变量、递归、循环、`switch` 和 `goto`。x86-64 支持 64 位整数和系统库链接。MIPS32 目前支持 32 位整数和指针传参，内置 `puts`、`putchar`。

默认 ELF 和 `-c` 路径仍以整数和局部变量为主。自编译使用独立的 [`-S` 路径](x86/asm/)，复用 NCC 的词法器和预处理器，使用 LP64 类型布局、递归下降解析器和 [Linux 头文件子集](sysroot/include/x86/asm/)。它支持自举所需的数组、结构体、全局存储、函数指针和可变参数。按值传递的结构体限于最多 16 字节的整数类布局，`va_arg` 支持整数和指针。两条路径的语法和诊断覆盖范围不同。

## 快速参考

<details>
<summary>编译选项与开发命令</summary>

| 命令 | 用途 |
| --- | --- |
| `./ncc input.c -o app` | 指定输出路径，默认生成 `a.out` |
| `make self-bootstrap` | 三阶段自编译、逐文件比较和回归测试 |
| `./ncc -S input.c` | 生成 GNU as 可读的 x86-64 汇编 `input.s` |
| `./ncc -E input.c` | 只做预处理 |
| `./ncc --print-syntax-tree input.c` | 打印语法树 |
| `./ncc -c input.c` | 生成 x86-64 可重定位目标文件 |
| `make run TESTCASE=test/runtime/libc.c` | 替换默认运行示例 |
| `make stress` | 检查真实源码和截断输入 |
| `make regen-parser` | 用 Flex 和 Bison 重新生成词法和语法分析器 |
| `make clean` | 删除 `build/` 和 `ncc` |

程序以非零状态退出时，Make 会报告运行失败。直接运行程序后可用 `echo $?` 查看退出码。

</details>

<details>
<summary>头文件搜索与 x86-64 静态库示例</summary>

**头文件搜索顺序**

`#include "name.h"` 先查找当前源文件或当前头文件所在的目录。
之后两种写法都按以下顺序查找。

1. 各个 `-I DIR`，然后是各个 `-isystem DIR`。
2. `ncc` 可执行文件旁的 [sysroot/include/](sysroot/include/) 目录。`-S` 模式先查找其中的 `x86/asm/` 子目录。移动编译器时请一起移动 `sysroot/`。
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

</details>

<details>
<summary>宏展开与条件编译示例</summary>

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

</details>

<details>
<summary>MIPS32 调用约定与差分测试</summary>

```sh
make smoke-mips COUNT=500 DEPTH=5 SEED=0 JOBS=8
make smoke-mips-be COUNT=500 DEPTH=5 SEED=500 JOBS=8
```

可以用 `TESTCASE` 更换示例，用 `QEMU_MIPSEL` 和 `QEMU_MIPS` 指定模拟器路径。
两个差分目标使用 `freestanding` 样例，将 QEMU 的输出和退出码与本机参考程序对比。

后端使用 Linux MIPS32r2 O32 调用约定，支持 32 位整数、指针传参、局部变量、递归、
分支、循环、switch 和 goto。前四个参数用寄存器，其余走栈。预定义 `__mips__`
和对应的 `__MIPSEL__` 或 `__MIPSEB__`。程序入口调用 main，再用 Linux 系统调用退出。
内置 `puts` 和 `putchar`。暂不支持通用 libc 链接、`printf`、全局变量、64 位整数运算、
内联汇编或 `-c`。

</details>
