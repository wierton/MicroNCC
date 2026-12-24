"""Regression tests for generation, replay, comparisons and failure retention."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

import run

GEN = run.ROOT / "build/smoke-gen"
DRIVER = Path(run.__file__)


class Checks(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)

    def test_replay(self):
        batch = self.work / "examples"
        cmd = [GEN, "--count", "18", "--seed", "17", "--out", batch]
        manifest = subprocess.check_output(cmd, text=True)
        for row in manifest.splitlines():
            filename, _ = row.split("\t")
            seed, profile = Path(filename).stem.split("-", 1)
            single = subprocess.check_output([GEN, "--seed", seed, "--profile", profile])
            self.assertEqual(single, (batch / filename).read_bytes())
        self.assertEqual(len(list(batch.glob("*.c"))), 18)
        self.assertNotEqual(subprocess.run(cmd, capture_output=True).returncode, 0)

    def test_bounds(self):
        for args in (["--count", "0"], ["--seed", "-1"], ["--depth", "0"],
                     ["--seed", str(2**64 - 1), "--count", "2", "--out", self.work / "cases"]):
            self.assertNotEqual(subprocess.run([GEN, *args], capture_output=True).returncode, 0)

    def test_smoke(self):
        out = self.work / "run"
        subprocess.run([sys.executable, DRIVER, "36", "--seed", "0", "--out", out], check=True)
        report = json.loads((out / "summary.json").read_text())
        self.assertEqual(report["passed"], {"run": 30, "parse": 6})
        self.assertEqual(report["unique_shapes"], 36)

    def test_output_pairs(self):
        for profile in ("fold", "narrow", "pointers"):
            with self.subTest(profile=profile):
                out = self.work / profile
                subprocess.run([sys.executable, DRIVER, "5", "--profile", profile, "--depth", "5",
                                "--seed", "4", "--out", out, "--keep"], check=True)
                for seed in range(4, 9):
                    path = out / f"{seed}-{profile}" / "ncc-run.out"
                    lines = path.read_bytes().splitlines()
                    self.assertGreaterEqual(len(lines), 16)
                    self.assertEqual(lines[::2], lines[1::2])

    def test_layout(self):
        # Check the input with GCC independently of NCC's aggregate layout.
        source = subprocess.check_output([GEN, "--profile", "layout", "--depth", "5"])
        binary = self.work / "layout"
        subprocess.run(["gcc", "-std=gnu11", "-x", "c", "-", "-o", binary],
                       input=source, check=True)
        sizes = list(map(int, subprocess.check_output([binary]).splitlines()))
        self.assertEqual(len(sizes), 12)
        for size, array in zip(sizes[::2], sizes[1::2]):
            self.assertGreater(size, 0)
            self.assertGreater(array, size)
            self.assertEqual(array % size, 0)

    def test_retain_mismatch(self):
        # Simulate a compiler producing a different executable.
        fake = self.work / "compiler"
        fake.write_text("#!/bin/sh\nprintf '#!/bin/sh\\necho wrong\\n' >ncc\nchmod +x ncc\n")
        fake.chmod(0o755)
        out = self.work / "failed"
        result = subprocess.run([sys.executable, DRIVER, "1", "--seed", "0", "--ncc", fake,
                                 "--out", out], capture_output=True)
        self.assertEqual(result.returncode, 1)
        directory = out / "0-integer"
        report = json.loads((directory / "result.json").read_text())
        self.assertIn(report["result"], ("stdout-mismatch", "exit-mismatch"))
        self.assertTrue((directory / "0-integer.c").exists())
        self.assertEqual((directory / "ncc-run.out").read_bytes(), b"wrong\n")

    def test_interaction_diagnostics(self):
        ref = self.work / "ref-run.out"
        ref.write_bytes(b"1\n1\n")
        self.assertTrue(run.paired_outputs_match(ref))
        (self.work / "ncc-run.out").write_bytes(b"1\n2\n")
        (self.work / "sample.c").write_text('int main(void){\n printf("1");\n printf("2");\n}\n')
        diff = run.first_difference(self.work, "sample.c", "precedence")
        self.assertEqual(diff, {"output_line": 2, "source_line": 3, "reference": "1\n",
                                "ncc": "2\n", "statement": 'printf("2");'})
        for invalid in (b"1\n2\n", b"1\n"):
            ref.write_bytes(invalid)
            self.assertFalse(run.paired_outputs_match(ref))

    def test_undefined_reference(self):
        # This intentionally invalid input belongs to the harness test only.
        # Confirm it can never be counted as an NCC miscompilation.
        self.cc, self.ncc, self.timeout = "gcc", run.ROOT / "ncc", 5
        (self.work / "bad.c").write_text("int main(void){int x=2147483647; return x+1;}\n")
        trace = {}
        result = run.compare(self, self.work, "bad.c", "run", trace)
        self.assertEqual(result, "reference-ub")
        self.assertNotIn("ncc-run", trace)


if __name__ == "__main__":
    unittest.main()
