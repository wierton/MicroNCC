"""End-to-end checks for the compiler, isolated from the checkout."""
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
NCC = ROOT / "ncc"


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
