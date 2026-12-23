# MicroNCC

MicroNCC 是一个用 C 编写的实验性编译器。默认目标是 Linux x86-64。
`ncc` 读取单个 C 源文件，完成预处理、语法和语义分析，直接生成可执行的 ELF64 文件。
生成目标程序时无需调用外部汇编器、链接器或 MIPS 模拟器。

## 快速开始

在 Linux x86-64 上准备 GCC、GNU Make 4.3 及以上版本、Python 3.7 及以上版本和 GNU coreutils。
仓库已包含 Flex 和 Bison 生成的源码。只有重新生成词法和语法分析器时才需要安装这两个工具。

```sh
make -j
make run
```

默认示例 [test/native.c](test/native.c) 用递归计算斐波那契数，输出如下。

```text
Hello from MicroNCC!
55
```

也可以单独编译、检查文件格式并运行。

```sh
./ncc test/native.c -o build/hello
file build/hello
./build/hello
```

省略 `-o` 时，输出文件为当前目录的 `a.out`。用 `make run TESTCASE=path/to/main.c`
可以替换默认示例。若程序返回非零状态，Make 会报告运行失败。要检查返回值，可单独执行程序后运行 `echo $?`。

## 当前支持范围

| 部分 | 已支持 | 限制 |
| --- | --- | --- |
| 预处理 | 对象宏、函数宏、可变参数、字符串化 `#`、拼接 `##`、`#undef` | 尚未实现 `#include` |
| 整数和控制流 | 32 位有符号和无符号整数、局部变量、赋值、短路求值、条件表达式、分支、三种循环、`switch` 分支贯穿、函数内标签和 `goto`、`break` 和 `continue` | 原生后端尚不支持一般指针、数组、结构体、浮点和全局变量 |
| 函数 | 直接调用、前向声明和递归 | 最多 6 个整数参数，入口为 `main` |
| 输出 | `puts` 接受字符串字面量，`putchar` 输出单个字节 | 需要显式声明，使用 Linux 系统调用，未链接 libc |

前端能解析的语法多于原生后端能生成的代码。查看语法树时无需生成 ELF。

```sh
./ncc -E test/native.c
./ncc --print-syntax-tree test/native.c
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

压测对仓库里的 C 文件分别执行普通编译和 `-E`，并按字节逐步截断 `test/native.c`。
遇到不支持的语法或头文件时，允许编译器给出诊断并以非零状态退出。
信号终止、超时、无诊断失败和生成残缺文件都会使测试失败。
例如 `./ncc x86/codegen.c` 会在第一行报告尚不支持 `#include`，当前还不能自举。

- [front/](front/) 包含预处理器、词法和语法分析器、AST 及语义检查。构建时使用 Python 3 更新 AST 元数据。
- [x86/](x86/) 负责指令编码、函数调用、控制流、输出和 ELF64 文件生成。
- [test/](test/) 包含自动化测试和历史样例。部分样例故意包含错误，适合检查诊断信息。
- [mips/](mips/) 保留旧后端和模拟器，通过 `--mips` 和 `--mips-emulator` 显式启用。

早期的 [动态类型设计草案](docs/dynamic-types.md) 尚未实现。
