"""Exercise real and incomplete translation units without running their code."""
from collections import Counter
import os
from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
NCC = Path(os.environ.get("NCC", ROOT / "ncc")).resolve()
SOURCES = ("entry", "front", "hosted", "mips", "proj-lib", "test", "x86")


def check(src, work, counts, flags=()):
    output = work / "a.out"
    if output.exists():
        output.unlink()
    cmd = [NCC, *flags, src]
    if "-S" in flags:
        cmd.extend(["-o", output])
    result = subprocess.run(cmd, cwd=work, timeout=5, capture_output=True)
    if result.returncode < 0:
        raise AssertionError(f"{cmd}: signal {-result.returncode}: {result.stderr[-500:]!r}")
    if result.returncode:
        if not result.stderr.strip() or output.exists():
            raise AssertionError(f"{cmd}: expected diagnostic and no executable")
        counts["diagnosed"] += 1
    else:
        if "-E" in flags:
            if output.exists():
                raise AssertionError(f"{cmd}: -E produced an executable")
        elif "-S" in flags:
            if b".note.GNU-stack" not in output.read_bytes():
                raise AssertionError(f"{cmd}: missing assembly output")
        elif not output.read_bytes().startswith(b"\x7fELF\x02\x01"):
            raise AssertionError(f"{cmd}: missing ELF64 output")
        counts["accepted"] += 1


def main(work):
    files = sorted(src for folder in SOURCES for src in (ROOT / folder).rglob("*.c"))
    for flags in ((), ("-E",), ("-I", str(ROOT)), ("-S", "-I", str(ROOT))):
        counts = Counter()
        for src in files:
            check(src, work, counts, flags)
        print(f"{flags[0] if flags else 'compile'}: {len(files)} files, {dict(counts)}")

    # Simulate saving a partially typed program at every byte boundary.
    partial = work / "partial.c"
    for name in ("test/runtime/native.c", "test/runtime/libc.c"):
        counts = Counter()
        source = (ROOT / name).read_bytes()
        for i in range(len(source) + 1):
            partial.write_bytes(source[:i])
            try:
                check(partial, work, counts)
            except (AssertionError, subprocess.TimeoutExpired) as exc:
                raise AssertionError(f"{name} truncated to {i} bytes") from exc
        print(f"{name} prefixes: {len(source) + 1} inputs, {dict(counts)}")


if __name__ == "__main__":
    with tempfile.TemporaryDirectory() as directory:
        main(Path(directory))
