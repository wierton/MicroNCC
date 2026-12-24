"""Measure reductions of source grammar alternatives in a separate YYDEBUG build."""
from pathlib import Path
import re
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]


def source_rules():
    # Each source alternative occupies one line in syntax.y. Bison reports
    # that line in its debug trace, including reductions of list productions.
    grammar = (ROOT / "front/syntax.y").read_text().split("/* error recovery */")[0]
    rules = {}
    for n, line in enumerate(grammar.splitlines(), 1):
        line = line.strip()
        if not line.startswith((":", "|")) or "{" not in line:
            continue
        if "fake production" in line or "BAD_NODE" in line:
            continue
        rules[n] = line.split("{")[0].strip()
    return rules


def audit(generator, compiler):
    rules = source_rules()
    seen = set()
    with tempfile.TemporaryDirectory() as directory:
        for profile, count in (("all", 110), ("ncc-asm", 1)):
            out = Path(directory) / profile
            subprocess.run([generator, "--profile", profile, "--count", str(count), "--out", out],
                           stdout=subprocess.DEVNULL, check=True)
            for src in sorted(out.glob("*.c")):
                result = subprocess.run([compiler, "-I", ROOT / "sysroot" / "include", "--print-syntax-tree", src],
                                        stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, timeout=10)
                if result.returncode:
                    raise SystemExit(f"{src.name}: {result.returncode}\n{result.stderr[-800:]!r}")
                lines = re.findall(rb"Reducing stack by rule \d+ \(line (\d+)\)", result.stderr)
                seen.update(map(int, lines))
            print(f"After {count} {profile} cases: {len(seen & rules.keys())}/{len(rules)} "
                  "source grammar alternatives")
    missing = rules.keys() - seen
    for n in sorted(missing):
        print(f"front/syntax.y:{n}: {rules[n]}")
    return int(bool(missing) or not rules)


if __name__ == "__main__":
    raise SystemExit(audit(*sys.argv[1:]))
