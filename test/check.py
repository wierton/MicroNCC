"""End-to-end checks for the compiler, isolated from the checkout."""
import os
from pathlib import Path
import random
import re
import struct
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
NCC = Path(os.environ.get("NCC", ROOT / "ncc")).resolve()


class CompilerTest(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.work = Path(temp.name)
        self.src = self.work / "input.c"
        self.exe = self.work / "a.out"

    def invoke(self, *args, fails=False, status=0):
        result = subprocess.run(args, cwd=self.work, capture_output=True, timeout=5)
        details = f"{args}\n{result.stdout!r}\n{result.stderr!r}"
        if fails:
            self.assertGreater(result.returncode, 0, details)  # signals are failures too
            self.assertTrue(result.stdout or result.stderr, details)
        else:
            self.assertEqual(result.returncode, status, details)
        return result

    def preprocess(self, source):
        self.src.write_text(source + "\n")
        return self.invoke(NCC, "-E", self.src).stdout.decode().strip()


class SmokeCorpus(CompilerTest):
    """Run the original failing sources even if the generator changes."""

    def test_saved_programs(self):
        sources = sorted((ROOT / "test/smoke").glob("*.c"))
        self.assertTrue(sources, "missing smoke regression corpus")
        for source in sources:
            with self.subTest(source=source.name):
                self.invoke("gcc", "-std=gnu11", "-O1", source, "-o", "reference")
                self.invoke(NCC, source, "-o", self.exe)
                expected = self.invoke(self.work / "reference")
                actual = self.invoke(self.exe)
                self.assertEqual(actual.stdout, expected.stdout)
                self.assertEqual(actual.stderr, expected.stderr)


class SmokeRegressions(CompilerTest):
    """Reduced inputs stay reproducible as the random generator evolves."""

    def test_aggregate_alignment(self):
        # Reduced from layout seeds 3 (depth 1) and 0 (depth 5).
        self.src.write_text(r"""#include <stdio.h>
struct Header { char tag; void *next; };
struct Tail { long long value; char tag; };
struct Bytes { char tag; char data[5]; };
struct Words { char tag; unsigned short data[3]; };
struct Nested { char tag; struct Bytes data[2]; };
union Block { long long value; int words[5]; };
struct Packet { char tag; union Block data[2]; };
int main(void) {
    printf("%u %u %u\n", (unsigned)sizeof(struct Header),
           (unsigned)sizeof(struct Header[5]), (unsigned)sizeof(struct Tail));
    printf("%u %u %u\n", (unsigned)sizeof(struct Bytes),
           (unsigned)sizeof(struct Words), (unsigned)sizeof(struct Nested));
    printf("%u %u\n", (unsigned)sizeof(union Block), (unsigned)sizeof(struct Packet));
    return 0;
}
""")
        self.invoke(NCC, self.src)
        self.invoke("gcc", self.src, "-o", "reference")
        self.assertEqual(self.invoke(self.exe).stdout, self.invoke(self.work / "reference").stdout)

    def test_for_initializer_scope(self):
        # The original seeds 23, 34 and 56 reused the counter name.
        self.src.write_text("""int main(void) {
    int sum = 0;
    for (int i = 0; i < 3; ++i) sum += i;
    for (int i = 0; i < 4; ++i) sum += i;
    int i = 10;
    return sum + i;
}
""")
        self.invoke(NCC, self.src)
        self.invoke(self.exe, status=19)

    def test_identifier_list_order(self):
        self.src.write_text("""static int legacy(a, b, c) { return a*100 + b*10 + c; }
int main(void) { return legacy(1, 2, 3); }
""")
        self.invoke(NCC, self.src)
        self.invoke(self.exe, status=123)

    def test_callback_qualifiers_and_postfix_casts(self):
        self.src.write_text("""struct Row { int value; };
unsigned int read_row(struct Row *p, int a[], int (*fn)(int)) {
    int (*const volatile cb)(int) = fn;
    return (unsigned int)p->value + (unsigned int)a[0] + (unsigned int)cb(1)
         + (cb == fn);
}
""")
        self.invoke(NCC, "--print-syntax-tree", self.src)

    def test_enum_and_statement_expression(self):
        self.src.write_text("""enum Kind { A, B };
enum Kind kind = B;
int value(void) { return 1 + ({ int t = kind; t; }); }
""")
        self.invoke(NCC, "--print-syntax-tree", self.src)

    def test_forwarded_stringification(self):
        self.assertEqual(self.preprocess("""#define TEXT(x) #x
#define FORWARD(x) TEXT(x)
FORWARD(unsigned   long long)"""), '"unsigned long long"')


class X86Assembly(CompilerTest):
    def test_x86_asm_abi(self):
        source = ROOT / "test/runtime/x86_asm.c"
        self.invoke(NCC, "-S", source)
        self.invoke("as", "--64", "x86_asm.s", "-o", "x86_asm.o")
        self.invoke("gcc", "-no-pie", "x86_asm.o", "-o", self.exe)
        self.assertEqual(self.invoke(self.exe).stdout, b"60 2 36 \\\n")

    def test_no_partial_output(self):
        self.src.write_text("int main(void) { return missing; }\n")
        assembly = self.work / "previous.s"
        assembly.write_text("keep\n")
        self.invoke(NCC, "-S", self.src, "-o", assembly, fails=True)
        self.assertEqual(assembly.read_text(), "keep\n")
        self.invoke(NCC, "-S", self.src, "-o", self.src, fails=True)
        self.assertIn("missing", self.src.read_text())

    def test_conflicting_modes(self):
        self.src.write_text("int main(void) { return 0; }\n")
        for flag in ("-c", "-E", "--mips", "--mips-be"):
            self.invoke(NCC, "-S", flag, self.src, fails=True)


class Linking(CompilerTest):
    def test_libc(self):
        self.invoke(NCC, ROOT / "test/runtime/libc.c")
        self.assertEqual(self.invoke(self.exe).stdout, b"MicroNCC + libc\nanswer 42 A 5\n")
        self.assertIn(b"libc.so.6", self.invoke("readelf", "-d", self.exe).stdout)
        self.assertIn(b"ld-linux-x86-64", self.invoke("readelf", "-l", self.exe).stdout)

    @unittest.skipUnless(Path("/usr/include/linux/version.h").exists(), "no Linux UAPI headers")
    def test_host_header(self):
        self.src.write_text("#include <linux/version.h>\n#include <stdio.h>\n"
                            'int main(void){printf("%d",LINUX_VERSION_CODE);return 0;}\n')
        self.invoke(NCC, self.src)
        self.invoke("gcc", self.src, "-o", "reference")
        self.assertEqual(self.invoke(self.exe).stdout, self.invoke(self.work / "reference").stdout)

    def test_unsigned_literal_limit(self):
        self.src.write_text("int main(void){return 18446744073709551615ULL != ~0ULL;}\n")
        self.assertNotIn(b"too large", self.invoke(NCC, self.src).stderr)
        self.invoke(self.exe)
        self.src.write_text("int main(void){return 18446744073709551616ULL != 0;}\n")
        self.assertIn(b"too large", self.invoke(NCC, self.src).stderr)

    def test_mixed_constant_folding(self):
        self.src.write_text(r'''#include <stdio.h>
int main(void) {
    printf("%d %d %d\n", 0U != (-9223372036854775807LL - 1LL),
           0LL < (-2147483647 - 1), 1 && 4294967296ULL);
    printf("%llu %llu\n", (-1 | 0ULL), (0 ^ 4294967296ULL));
    printf("%llu %u\n", 1ULL << 36U, 4294967295U >> 1LL);
    return 0;
}
''')
        self.invoke(NCC, self.src)
        self.invoke("gcc", self.src, "-o", "reference")
        self.assertEqual(self.invoke(self.exe).stdout, self.invoke(self.work / "reference").stdout)

    def test_integer_interactions(self):
        self.src.write_text(r'''#include <stdio.h>
int main(void) {
    int i = -1;
    unsigned int u = 2147483649U;
    unsigned long long w = 4294967298ULL;
    printf("%u %u %d\n", -u / 3U, -u % 3U, i < u);
    printf("%llu %llu\n", (unsigned long long)(u << 2ULL),
           (unsigned long long)sizeof(u >> 1LL));
    printf("%llu %llu\n", (unsigned long long)(unsigned int)w,
           (unsigned long long)sizeof(u && w));
    printf("%llu\n", (unsigned long long)(u *= w));
    printf("%llu %u\n", (unsigned long long)(w++, i), u);
    printf("%llu\n", w);
    return 0;
}
''')
        self.invoke(NCC, self.src)
        self.invoke("gcc", self.src, "-o", "reference")
        self.assertEqual(self.invoke(self.exe).stdout, self.invoke(self.work / "reference").stdout)

    def test_wide_arguments(self):
        self.src.write_text(r'''#include <stdio.h>
#include <string.h>
size_t measure(const char *s) { return strlen(s); }
int main(void) {
    const char *s = "hello";
    size_t n = measure(s);
    unsigned long long x = 4294967296ULL;
    long long y = -12345678901LL;
    printf("%s %zu %llu %lld %lld\n", s, n, x+n, y/13, y%13);
    if (!x) return 1;
    return (n == 5 && x > 42 && sizeof(char *) == 8) ? 0 : 2;
}
''')
        self.invoke(NCC, self.src)
        self.invoke("gcc", self.src, "-o", "reference")
        self.assertEqual(self.invoke(self.exe).stdout, self.invoke(self.work / "reference").stdout)

    def test_standard_types_and_allocation(self):
        self.src.write_text(r'''#include <stdlib.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
int main(void) {
    uint64_t n = UINT64_MAX;
    int32_t i = INT_MAX;
    void *p = calloc(2, 16);
    if (!p || p == NULL) return EXIT_FAILURE;
    printf("%llu %d\n", n, i);
    free(p);
    return EXIT_SUCCESS;
}
''')
        self.assertEqual(self.invoke(NCC, self.src).stderr, b"")
        self.assertEqual(self.invoke(self.exe).stdout, b"18446744073709551615 2147483647\n")

    def test_archive(self):
        lib = self.work / "library with spaces"
        lib.mkdir()
        self.src.write_text("int twice(int x){return x*2;}\n")
        self.invoke(NCC, "-c", self.src, "-o", "twice.o")
        self.invoke("ar", "rcs", lib / "libexample.a", "twice.o")
        self.src.write_text("int twice(int x); int main(void){return twice(21);}\n")
        for options in (["-L", lib, "-l", "example"], ["-L" + str(lib), "-lexample"]):
            self.invoke(NCC, self.src, *options)
            self.invoke(self.exe, status=42)

    def test_link_failure(self):
        self.exe.write_bytes(b"old")
        self.src.write_text("#include <stdio.h>\nint main(void){return 0;}\n")
        self.invoke(NCC, self.src, "-lmissing_ncc_test_library", fails=True)
        self.assertEqual(self.exe.read_bytes(), b"old")
        self.assertEqual(set(self.work.iterdir()), {self.src, self.exe})


class Differential(CompilerTest):
    def compare(self, source, expressions, samples):
        self.src.write_text(source)
        reference = self.work / "reference"
        self.invoke("gcc", "-std=c11", "-O0", "-fno-builtin", self.src, "-o", reference)
        self.invoke(NCC, self.src)
        count = len(expressions) * len(samples)
        output = []
        for exe in (reference, self.exe):
            data = self.invoke(exe).stdout
            self.assertEqual(len(data), count * 4)
            output.append(struct.unpack(f"<{count}I", data))
        for i, (expected, actual) in enumerate(zip(*output)):
            row, col = divmod(i, len(expressions))
            with self.subTest(inputs=samples[row], expression=expressions[col]):
                self.assertEqual(actual, expected)

    def check_arithmetic(self, kind, samples, extra):
        expressions = [f"a {op} b" for op in
                       "+ - * / % | ^ & < <= == != > >= && ||".split()]
        expressions += ["~a", "!b", "a ? b : 17", "a + b * 3", "a < b ? a : b"] + extra
        source = """int putchar(int c);
void dump(unsigned int x) {
    putchar(x & 255);
    putchar((x >> 8) & 255);
    putchar((x >> 16) & 255);
    putchar((x >> 24) & 255);
}
"""
        source += f"void calculate({kind} a, {kind} b) {{\n"
        source += "".join(f"    dump({expr});\n" for expr in expressions)
        source += "}\nint main(void) {\n"
        source += "".join(f"    calculate({a}, {b});\n" for a, b in samples)
        source += "    return 0;\n}\n"
        self.compare(source, expressions, samples)

    def test_signed(self):
        # Bound products to INT_MAX and keep divisors nonzero.
        rng = random.Random(311)
        samples = [(0, 1), (1, 1), (-13, 5), (13, -5), (-13, -5)]
        samples += [(rng.randint(-32000, 32000), rng.choice((-1, 1)) * rng.randint(1, 32000))
                    for _ in range(32)]
        self.check_arithmetic("int", samples, ["-a", "(a & 255) << 17", "(a & 65535) >> 5"])

    def test_unsigned(self):
        rng = random.Random(947)
        samples = [(0, 1), (1, 1), (0xffffffff, 2), (0x80000000, 0xffffffff)]
        samples += [(rng.getrandbits(32), rng.randint(1, 0xffffffff)) for _ in range(32)]
        literals = [(f"{a}U", f"{b}U") for a, b in samples]
        self.check_arithmetic("unsigned int", literals, ["-a", "a << (b & 31)", "a >> (b & 31)"])


class Driver(CompilerTest):
    def test_ast_generator(self):
        generated = self.invoke(sys.executable, "-Werror", ROOT / "front/genast.py")
        self.assertEqual(generated.stdout, (ROOT / "front/ast.h").read_bytes())

    def test_inspection_modes(self):
        self.src.write_text("int main(void) { return 42; }\n")
        for flag in ("-E", "--print-syntax-tree", "--print-reduce-step"):
            with self.subTest(flag=flag):
                self.assertTrue(self.invoke(NCC, flag, self.src).stdout)
                self.assertFalse(self.exe.exists())

    def test_invalid_arguments(self):
        source = "int main(void) { return 0; }\n"
        self.src.write_text(source)
        alias = self.work / "alias.c"
        os.link(self.src, alias)
        for args in ((), ("-o",), ("missing.c",), (self.src, self.src),
                     ("--print-syntax-tree-typo", self.src), (self.src, "-o", "missing/out"),
                     (self.src, "-o", self.src), (self.src, "-o", alias), (self.src, "-o", ".")):
            with self.subTest(args=args):
                self.invoke(NCC, *args, fails=True)
                self.assertEqual(self.src.read_text(), source)
                self.assertEqual(set(self.work.iterdir()), {self.src, alias})

    def test_headers(self):
        inc = self.work / "custom"
        inc.mkdir()
        (inc / "value.h").write_text("#define N 40\n")
        (inc / "api.h").write_text(
            '#ifndef API_H\n#define API_H\n#include "value.h"\n'
            'int value(void){return N;}\n#endif\n')
        self.src.write_text('#include <api.h>\n#include <api.h>\n'
                            'int main(void){return value()+2;}\n')
        for flags in (["-I", inc], ["-I" + str(inc)], ["-isystem", inc]):
            self.invoke(NCC, *flags, self.src)
            self.invoke(self.exe, status=42)
        (inc / "api.h").write_text('#include "api.h"\n')
        self.assertIn(b"nesting", self.invoke(NCC, "-I", inc, self.src, fails=True).stderr)
        (inc / "api.h").write_text("#if 1\n")
        self.assertIn(b"unterminated", self.invoke(NCC, "-I", inc, self.src, fails=True).stderr)

    def test_early_diagnostics(self):
        for flags in ([], ["-E"]):
            with self.subTest(flags=flags):
                self.src.write_text('#include "missing-header.h"\n')
                result = self.invoke(NCC, *flags, self.src, fails=True)
                self.assertEqual(result.returncode, 1)
                self.assertIn(b"input.c:1:1:", result.stderr)
                self.assertIn(b"header not found: missing-header.h", result.stderr)
                self.assertFalse(self.exe.exists())
        for text in ("#error stop\n", "#define 123\n", " " * 40000 + "#include <x>\n",
                     "int main(void){return " + "x" * 4096 + ";}\n"):
            with self.subTest(size=len(text)):
                self.src.write_text(text)
                self.invoke(NCC, self.src, fails=True)

    def test_repeated_macro_argument_during_recovery(self):
        self.src.write_text("#define TWICE(x) ((x) ? (x) : 0)\n"
                            "int main(void) { return TWICE(missing); }\n")
        errors = self.invoke(NCC, self.src, fails=True).stderr
        self.assertEqual(errors.count(b"undeclared identifier 'missing'"), 1)

    def test_parser_diagnostics(self):
        for padding in (0, 60, 200):
            with self.subTest(padding=padding):
                declaration = (" " * padding + "void write_image(const char *path, const void *header, "
                               "size_t length, const stream_t *data);")
                self.src.write_text(declaration + "\n")
                errors = self.invoke(NCC, self.src, fails=True).stderr
                lines = re.sub(rb"\x1b\[[0-9;]*m", b"", errors).splitlines()
                self.assertNotIn(b"syntax error", errors)
                self.assertNotIn(b"missing ';'", errors)
                for i, name in enumerate((b"size_t", b"stream_t")):
                    message, source, marker = lines[i * 3:i * 3 + 3]
                    column = declaration.encode().index(name) + 1
                    self.assertIn(f"input.c:1:{column}:".encode(), message)
                    self.assertIn(b"unknown type name '" + name + b"'", message)
                    self.assertEqual(marker, b" " * source.index(name) + b"^" * len(name))

        self.src.write_text(")\n")
        errors = self.invoke(NCC, self.src, fails=True).stderr
        self.assertIn(b"input.c:1:", errors.splitlines()[0])
        self.assertIn(b"syntax error", errors)

    def test_diagnostics(self):
        self.exe.write_bytes(b"previous executable")
        for src, reason in (
            ("int main(){return 1/0;}", b"zero"),
            ("int main(){return 3", b"missing ';'"),
            ("int f(void); int main(){return f();}", b"undefined function"),
            ("int foo; int main(){return 0;}", b"global storage"),
            ("int main(void){break;}", b"outside a loop"),
            ("int main(){case 1: return 0;}", b"outside a switch"),
            ("int main(){switch(1){case 3: case 1+2: break;}}", b"duplicate case"),
            ("int main(){switch(1){default: default: break;}}", b"duplicate default"),
            ("int main(){int x=1; switch(x){case x: break;}}", b"integer constant"),
            ("int main(){switch(1){case 1: continue;}}", b"outside a loop"),
            ("int main(){goto missing;}", b"undefined label"),
            ("int main(){x: x: return 0;}", b"duplicate label"),
            ("int f(){x: return 0;} int main(){goto x;}", b"undefined label"),
            ("#if 1/0\n#endif\n", b"division by zero"),
        ):
            with self.subTest(src=src):
                self.src.write_text(src + "\n")
                result = self.invoke(NCC, self.src, fails=True)
                self.assertIn(reason, result.stdout + result.stderr)
                self.assertEqual(self.exe.read_bytes(), b"previous executable")

    def test_semantic_errors(self):
        for name, reason in (("undeclared_variable", b"undeclared"),
                             ("undeclared_function", b"undeclared"),
                             ("redeclared_local", b"redefinition")):
            with self.subTest(case=name):
                result = self.invoke(NCC, ROOT / f"test/semantic/{name}.c", fails=True)
                self.assertIn(reason, result.stdout + result.stderr)
                self.assertFalse(self.exe.exists())

    def test_relocatable(self):
        self.src.write_text('int printf(const char *fmt, ...);\n'
                            'int main(void){printf("%d %s\\n",42,"ok");return 0;}\n')
        self.invoke(NCC, "-c", self.src)
        obj = self.work / "input.o"
        self.assertEqual(struct.unpack_from("<HH", obj.read_bytes(), 16), (1, 62))
        self.assertFalse(os.access(obj, os.X_OK))
        info = self.invoke("readelf", "-r", obj).stdout
        self.assertIn(b"R_X86_64_PLT32", info)
        self.assertIn(b"printf", info)
        self.invoke("gcc", obj, "-o", self.exe)
        self.assertEqual(self.invoke(self.exe).stdout, b"42 ok\n")

    def test_mips_elf(self):
        self.src.write_text("int main(void) { return 42; }")
        for flag, order, data in (("--mips", "<", 1), ("--mips-be", ">", 2)):
            self.invoke(NCC, flag, self.src)
            image = self.exe.read_bytes()
            header = struct.unpack_from(order + "16sHHIIIIIHHHHHH", image)
            self.assertEqual(header[0][:7], b"\x7fELF\x01" + bytes([data, 1]))
            self.assertEqual(header[1:4], (2, 8, 1))
            entry, offset = header[4:6]
            self.assertEqual(header[7] & 0xf000f000, 0x70001000)
            self.assertEqual(header[9:11], (32, 2))
            kind, start, addr, _, size, memory, flags, align = struct.unpack_from(
                order + "8I", image, offset)
            self.assertEqual((kind, flags, start + size), (1, 5, len(image)))
            self.assertEqual(addr % align, start % align)
            self.assertTrue(addr <= entry < addr + size <= addr + memory)
            self.assertEqual(struct.unpack_from(order + "I", image, offset + 32)[0], 0x6474e551)
        for args in (["-c"], ["-lc"], ["--mips-be"]):
            self.invoke(NCC, "--mips", *args, self.src, fails=True)
            self.assertEqual(self.exe.read_bytes(), image)

    def test_elf(self):
        self.src.write_text("int main(void) { return 42; }\n")
        self.invoke(NCC, self.src)
        self.invoke(self.exe, status=42)
        self.invoke(NCC, "-osecond", self.src)
        image = self.exe.read_bytes()
        self.assertEqual(image, (self.work / "second").read_bytes())
        header = struct.unpack_from("<16sHHIQQQIHHHHHH", image)
        self.assertEqual(header[0][:7], b"\x7fELF\x02\x01\x01")
        self.assertEqual(header[1:4], (2, 62, 1))  # ET_EXEC, EM_X86_64, EV_CURRENT
        entry, offset = header[4:6]
        stride, count = header[9:11]
        self.assertEqual(stride, 56)
        kinds = []
        for i in range(count):
            kind, flags, start, addr, _, size, memory, align = struct.unpack_from(
                "<IIQQQQQQ", image, offset + i * stride)
            kinds.append(kind)
            if kind == 1:  # PT_LOAD
                self.assertEqual(flags, 5)  # read + execute
                self.assertLessEqual(start + size, len(image))
                self.assertLessEqual(size, memory)
                self.assertEqual(start % align, addr % align)
                self.assertTrue(addr <= entry < addr + size)
            elif kind == 0x6474E551:  # PT_GNU_STACK
                self.assertFalse(flags & 1)
        self.assertCountEqual(kinds, [1, 0x6474E551])


class Macros(CompilerTest):
    def test_rescan(self):
        text = """#define A (20 + 1)
#define F(x) ((x)+(x))
#define Z() 42
F(A) Z() F F(F(1))"""
        self.assertEqual(self.preprocess(text),
                         "(((20+1))+((20+1))) 42 F ((((1)+(1)))+(((1)+(1))))")

    def test_recursive_names(self):
        text = "#define X Y\n#define Y X\n#define S S\nX Y S X"
        self.assertEqual(self.preprocess(text), "X Y S X")

    def test_preprocessed_source_round_trip(self):
        text = r'''#define DECL(x) int x = 2
#define PLUS(x) +x
#define V(x,...) add(x, ## __VA_ARGS__)
#define STR(x) #x
int puts(char *s);
int add(int a,int b){return a+b;}
int main(void){
    DECL(foo);
    puts(STR("hello"));
    return V(foo,38) + PLUS(foo);
}'''
        expanded = self.preprocess(text)
        self.assertIn("int foo=2", expanded)
        self.assertIn("add(foo,38)", expanded)
        self.assertEqual(self.preprocess("#define V(x,...) f(x, ## __VA_ARGS__)\nV(2)"), "f(2)")
        for code in (text, expanded):
            with self.subTest(code=code):
                self.src.write_text(code + "\n")
                self.invoke(NCC, self.src)
                self.assertEqual(self.invoke(self.exe, status=42).stdout, b'"hello"\n')

    def test_unclosed_nested_conditions(self):
        for condition in ("(-+~!~!1+4)*2", "1+~!~!1*1"):
            with self.subTest(condition=condition):
                self.src.write_text(f"#if {condition}\n#ifdef macro\n#undef macro\n"
                                    "#ifndef macro\n#define macro(a) ;\n#endif\nmacro(1)\n#endif")
                error = self.invoke(NCC, "-E", self.src, fails=True)
                self.assertIn(b"unterminated conditional directive", error.stderr)

    def test_repeated_block_scope(self):
        self.src.write_text("""#define STEP(x) do { int delta = 1; x += delta; } while (0)
int main(void) {
    int sum = 0;
    STEP(sum);
    STEP(sum);
    STEP(sum);
    return sum;
}
""")
        self.invoke(NCC, self.src)
        self.invoke(self.exe, status=3)

    def test_consecutive_token_pastes(self):
        for definition in (
            "#define macro(a,b) c##d####e",
            "#define macro(a,b,c)  vv #### b## vv dd ",
            "#define macro(a,b,...)  vv #### b## __VA_ARGS__ vv dd ",
            "#define macro(a,b...)  vv #### b## __VA_ARGS__ vv dd ",
        ):
            with self.subTest(definition=definition):
                self.src.write_text(definition + "\n")
                error = self.invoke(NCC, "-E", self.src, fails=True)
                self.assertIn(b"missing right operand of ##", error.stderr)

    def test_replacement_errors(self):
        for body in ("## x", "x ##", "x ## ## x", "__VA_ARGS__"):
            with self.subTest(body=body):
                self.src.write_text(f"#define F(x) {body}\n")
                self.invoke(NCC, "-E", self.src, fails=True)

    def test_spelling(self):
        text = """#define STR(x) #x
#define CAT(a,b) a##b
#define V(x,...) x(__VA_ARGS__)
STR(hello   world) STR() CAT(he,llo) V(add,1,2)"""
        self.assertEqual(self.preprocess(text), '"hello world" "" hello add(1,2)')

    def test_nested_groups(self):
        source = """#define FLAG
#ifndef FLAG
#if 1
#error skipped
#else
#define LEAK
#endif
#elif defined FLAG
#ifdef LEAK
#error leaked
#elif 2 > 3
#error bad
#elif 1
#define N (20 + 1)
#else
#error wrong
#endif
#elif 1/0
#error unevaluated
#endif
#undef FLAG
#ifndef FLAG
#define TWICE(x) ((x)+(x))
int main(void) { return TWICE(N); }
#endif"""
        self.assertEqual(self.preprocess(source), "int main(void) { return (((20+1))+((20+1))); }")
        self.invoke(NCC, self.src)
        self.invoke(self.exe, status=42)

    def test_bad_groups(self):
        for text in ("#else", "#endif", "#elif 1", "#ifdef", "#if 0", "#if 1",
                     "#if 1\n#else\n#else\n#endif", "#if 0\n#else\n#elif 1\n#endif",
                     "#if 1\n#error intentional\n#endif", "#undef 2"):
            with self.subTest(text=text):
                self.src.write_text(text + "\n")
                self.invoke(NCC, "-E", self.src, fails=True)

    def test_conditions(self):
        definitions = "#define N 21\n#define TWICE(x) ((x)+(x))\n"
        for expr in (
            "defined(N) && defined N && !defined UNKNOWN && !UNKNOWN",
            "N > 10 && N <= 21 && N >= 21 && N < 22",
            "TWICE(N) == 42 && 7 + 2 * 3 == 13",
            "(-7 / 3 == -2) && (-7 % 3 == -1)",
            "((1 << 5) >> 3) == 4 && (~0 & 7) == 7",
            "(-1 < 1) && !(-1 < 1U)",
            "1 || 1 / 0", "!(0 && 1 % 0)", "0 ? 1 / 0 : 1 ? 42 : 0",
        ):
            with self.subTest(expr=expr):
                text = definitions + f"#if {expr}\nyes\n#else\nno\n#endif"
                self.assertEqual(self.preprocess(text), "yes")

    def test_expression_errors(self):
        for expr in ("", "1 +", "1 2", "(1", "defined(1)", "1/0", "1 << 64", "1 ? 2"):
            with self.subTest(expr=expr):
                self.src.write_text(f"#if {expr}\nbad\n#endif\n")
                self.invoke(NCC, "-E", self.src, fails=True)

    def test_argument_errors(self):
        for call in ("F(1)", "F(1,2,3)", "F(", "Z(3)"):
            with self.subTest(call=call):
                self.src.write_text("#define F(x,y) x+y\n#define Z() 0\n" + call + "\n")
                self.invoke(NCC, "-E", self.src, fails=True)


if __name__ == "__main__":
    unittest.main()
