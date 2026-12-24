"""Retain seeds that add compiler branch coverage to the current corpus."""
from collections import Counter
import gzip
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
SOURCES = ("front/constant.c", "front/seman.c", "x86/expression.c", "x86/codegen.c")


def snapshot(work):
    notes = [work / Path(name).with_suffix(".gcno") for name in SOURCES]
    subprocess.run(["gcov", "-jb", *notes], cwd=work, stdout=subprocess.DEVNULL, check=True)
    taken, totals = set(), Counter()
    for note in notes:
        with gzip.open(work / (note.stem + ".gcov.json.gz")) as report:
            for src in json.load(report)["files"]:
                name = src["file"]
                if name not in SOURCES:
                    continue
                for line in src["lines"]:
                    for i, edge in enumerate(line["branches"]):
                        totals[name] += 1
                        if edge["count"]:
                            taken.add((name, line["line_number"], i))
    if totals.keys() != set(SOURCES):
        raise RuntimeError("missing branch instrumentation")
    return taken, totals


def measure(generator, work, count, depth, seed):
    corpus = Path(tempfile.mkdtemp(prefix="corpus-", dir=work.parent))
    seen = set()
    report = dict(seed=seed, depth=depth, count_per_phase=count, phases={}, retained={})
    for phase in ("baseline", "fold"):
        target = work / phase
        # The run selector includes fold. Omit it until the second phase.
        profile = "run" if phase == "baseline" else phase
        size = count * 2 if phase == "baseline" else count
        rows = subprocess.check_output([generator, "--profile", profile, "--seed", str(seed),
                                        "--depth", str(depth), "--count", str(size),
                                        "--out", target], text=True)
        files = [target / row.split("\t")[0] for row in rows.splitlines()]
        if phase == "baseline":
            files = [f for f in files if not f.name.endswith("-fold.c")][:count]
        if len(files) != count:
            raise RuntimeError("incomplete generation")
        for source in files:
            result = subprocess.run([work / "ncc", "-I", ROOT / "include", source,
                                     "-o", work / "program"], capture_output=True, timeout=10)
            if result.returncode or b"profiling error" in result.stderr:
                raise RuntimeError(f"{source.name}: {result.stderr[-800:]!r}")
            taken, totals = snapshot(work)
            if not seen <= taken:
                raise RuntimeError("lost coverage counters")
            if taken != seen:
                report["retained"][source.name] = sorted(taken - seen)
                shutil.copy(source, corpus)
                seen = taken
        stats = Counter(edge[0] for edge in seen)
        report["phases"][phase] = stats
        print(phase, dict(stats), flush=True)
    report["total_branches"] = totals
    (corpus / "coverage.json").write_text(json.dumps(report, indent=2) + "\n")
    print(f"Retained {len(report['retained'])} inputs in {corpus}")


if __name__ == "__main__":
    measure(Path(sys.argv[1]).resolve(), Path(sys.argv[2]).resolve(), *map(int, sys.argv[3:]))
