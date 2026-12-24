#!/usr/bin/env python3
"""Generate C inputs and compare NCC to a reference compiler on Linux."""
import argparse
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime
from itertools import zip_longest
import hashlib
import json
import re
import os
from pathlib import Path
import resource
import secrets
import shutil
import signal
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]


def positive(value):
    n = int(value)
    if n < 1:
        raise argparse.ArgumentTypeError("must be positive")
    return n


def options():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("count", type=positive, help="number of programs")
    parser.add_argument("--seed", type=int, default=secrets.randbits(32))
    parser.add_argument("--jobs", "-j", type=positive, default=min(4, os.cpu_count() or 1))
    parser.add_argument("--timeout", type=positive, default=5, help="seconds per process")
    parser.add_argument("--cc", default="gcc", help="reference compiler, e.g. gcc or clang")
    targets = parser.add_mutually_exclusive_group()
    targets.add_argument("--qemu-mipsel", metavar="PATH", help="run little-endian O32 outputs")
    targets.add_argument("--qemu-mips", metavar="PATH", help="run big-endian O32 outputs")
    parser.add_argument("--ncc", type=Path, default=ROOT / "ncc")
    parser.add_argument("--generator", type=Path, default=ROOT / "build/smoke-gen")
    parser.add_argument("--profile", default="all")
    parser.add_argument("--depth", type=int, choices=range(1, 6), default=3)
    parser.add_argument("--out", type=Path, help="new result directory")
    parser.add_argument("--keep", action="store_true", help="retain successful cases too")
    args = parser.parse_args()
    if args.profile == "ncc-asm":
        parser.error("ncc-asm is NCC-only; use make smoke-coverage")
    args.emulator = args.qemu_mipsel or args.qemu_mips
    if args.emulator:
        path = shutil.which(args.emulator)
        if not path:
            parser.error(f"emulator not found: {args.emulator}")
        args.emulator = str(Path(path).absolute())
    args.cc = shutil.which(args.cc)
    if not args.cc:
        parser.error("reference compiler not found")
    args.cc = str(Path(args.cc).absolute())
    args.ncc = args.ncc.resolve()
    args.generator = args.generator.resolve()
    for path in (args.ncc, args.generator):
        if not os.access(path, os.X_OK):
            parser.error(f"missing executable {path}")
    return args


def invoke(directory, stage, command, timeout, trace):
    """Keep output on disk and kill the whole process group on timeout."""
    entry = trace[stage] = {"command": list(map(str, command))}
    with (directory / (stage + ".out")).open("wb") as out, \
            (directory / (stage + ".err")).open("wb") as err:
        try:
            with subprocess.Popen(command, cwd=directory, stdin=subprocess.DEVNULL,
                                  stdout=out, stderr=err, start_new_session=True) as proc:
                try:
                    entry["status"] = proc.wait(timeout=timeout)
                except subprocess.TimeoutExpired:
                    os.killpg(proc.pid, signal.SIGKILL)
                    proc.wait()
                    return "timeout"
        except OSError as exc:
            entry["error"] = str(exc)
            return "launch-error"
    if entry["status"] < 0:
        return "signal"
    if stage.endswith("compile") and entry["status"]:
        return "rejected"
    if stage.endswith("compile") and command[-2] == "-o":
        if not os.access(directory / command[-1], os.X_OK):
            return "missing-output"
    return None


def compare(args, directory, filename, mode, trace):
    parse = mode == "parse"
    ref = [args.cc, "-std=gnu11", "-O1", filename]
    emulator = getattr(args, "emulator", None)
    ncc = [args.ncc, filename]
    if emulator:
        ncc.insert(1, "--mips-be" if args.qemu_mips else "--mips")
    if parse:
        ref += ["-fsyntax-only", "-Wno-implicit-int"]
        ncc += ["--print-syntax-tree"]
    else:
        ref += ["-fsanitize=undefined", "-fno-sanitize-recover=undefined", "-o", "ref"]
        ncc += ["-o", "ncc"]
    # Always compile both sides, even if one rejects the input.
    ref_error = invoke(directory, "ref-compile", ref, args.timeout, trace)
    ncc_error = invoke(directory, "ncc-compile", ncc, args.timeout, trace)
    if ref_error:
        return "reference-" + ref_error
    if ncc_error:
        return "ncc-" + ncc_error
    if parse:
        return "pass"

    error = invoke(directory, "ref-run", ["./ref"], args.timeout, trace)
    if b"runtime error:" in (directory / "ref-run.err").read_bytes():
        return "reference-ub"
    if error:
        return "reference-run-" + error
    command = [emulator, "./ncc"] if emulator else ["./ncc"]
    error = invoke(directory, "ncc-run", command, args.timeout, trace)
    if error:
        return "ncc-run-" + error
    if trace["ref-run"]["status"] != trace["ncc-run"]["status"]:
        return "exit-mismatch"
    for suffix in ("out", "err"):
        if (directory / ("ref-run." + suffix)).read_bytes() != \
                (directory / ("ncc-run." + suffix)).read_bytes():
            return "std" + suffix + "-mismatch"
    return "pass"


# A token-shape metric, independent of names, numbers, literal contents and layout.
TOKEN = re.compile(r"""'(?:\\.|[^'\\])*'|"(?:\\.|[^"\\])*"|[a-zA-Z_]\w*|\d[\w.]*|\S""")
KEYWORDS = set("auto break case char const continue default do double else enum extern "
               "float for goto if int long register return short signed sizeof static "
               "struct switch typedef union unsigned void volatile while asm".split())


def shape(path):
    tokens = TOKEN.findall(path.read_text())
    normalized = [t if t in KEYWORDS else "ID" if t.isidentifier()
                  else "N" if t[0].isdigit() else t[0] for t in tokens]
    return hashlib.sha256(" ".join(normalized).encode()).hexdigest()


def first_difference(directory, filename, profile):
    """One observation per printf in the interaction profiles, in source order."""
    with (directory / "ref-run.out").open("rb") as ref, (directory / "ncc-run.out").open("rb") as ncc:
        for index, (expected, actual) in enumerate(zip_longest(ref, ncc), 1):
            if expected == actual:
                continue
            diff = {"output_line": index}
            for key, value in (("reference", expected), ("ncc", actual)):
                diff[key] = None if value is None else value[:160].decode(errors="replace")
            if profile in {"mixed", "effects", "precedence", "abi", "fold", "narrow", "pointers", "layout"}:
                for line, source in enumerate((directory / filename).read_text().splitlines(), 1):
                    if source.strip().startswith("printf("):
                        index -= 1
                        if not index:
                            diff.update(source_line=line, statement=source.strip())
                            break
            return diff


def paired_outputs_match(path):
    """Two equivalent spellings should produce identical adjacent output lines."""
    with path.open("rb") as stream:
        return all(left == right for left, right in zip_longest(stream, stream))


def check_case(args, root, row):
    filename, mode = row.split("\t")
    seed, profile = Path(filename).stem.split("-", 1)
    directory = root / Path(filename).stem
    directory.mkdir()
    (root / "sources" / filename).rename(directory / filename)
    trace = {}
    result = compare(args, directory, filename, mode, trace)
    case = {"shape": shape(directory / filename), "seed": int(seed), "profile": profile, "mode": mode, "result": result}
    if profile in {"precedence", "fold", "narrow", "pointers"} and "ref-run" in trace and result in ("pass", "stdout-mismatch"):
        if not paired_outputs_match(directory / "ref-run.out"):
            case["result"] = result = "reference-pair-mismatch"
    if result == "stdout-mismatch":
        case["difference"] = first_difference(directory, filename, profile)
    if result == "pass" and not args.keep:
        shutil.rmtree(directory)
    else:
        report = dict(case, depth=args.depth, steps=trace)
        (directory / "result.json").write_text(json.dumps(report, indent=2) + "\n")
    return case


def main():
    args = options()
    if args.out:
        root = args.out.resolve()
        root.mkdir(parents=True, exist_ok=False)
    else:
        base = ROOT / "smoke/results"
        base.mkdir(parents=True, exist_ok=True)
        root = Path(tempfile.mkdtemp(prefix=datetime.now().strftime("%Y%m%d-%H%M%S-"), dir=base))
    print(f"seed={args.seed} count={args.count} profile={args.profile} ref={args.cc}", flush=True)
    print(f"Results: {root}", flush=True)
    # Cap accidental runaway output and avoid core dumps from crashing cases.
    for kind, limit in ((resource.RLIMIT_CORE, 0), (resource.RLIMIT_FSIZE, 16 << 20)):
        soft, hard = resource.getrlimit(kind)
        resource.setrlimit(kind, (limit if soft < 0 else min(limit, soft), hard))
    gen = [args.generator, "--count", str(args.count), "--seed", str(args.seed),
           "--profile", args.profile, "--depth", str(args.depth), "--out", root / "sources"]
    batch = subprocess.run(gen, stdout=subprocess.PIPE, text=True)
    if batch.returncode:
        return 2
    rows = batch.stdout.splitlines()
    if len(rows) != args.count:
        raise SystemExit("incomplete generator manifest")
    shapes = set()
    totals, modes, groups = Counter(), Counter(), Counter()
    with ThreadPoolExecutor(max_workers=args.jobs) as pool, (root / "cases.jsonl").open("w") as log:
        for i, case in enumerate(pool.map(lambda row: check_case(args, root, row), rows), 1):
            result = case["result"]
            shapes.add(case["shape"])
            totals[result] += 1
            groups[case["profile"]] += 1
            if result == "pass":
                modes[case["mode"]] += 1
            else:
                print(f"{result}: seed={case['seed']} profile={case['profile']}", flush=True)
            log.write(json.dumps(case) + "\n")
            if i % 100 == 0:
                print(f"{i}/{args.count}  {dict(totals)}", flush=True)
                log.flush()
    (root / "sources").rmdir()
    summary = {"options": vars(args), "unique_shapes": len(shapes), "results": totals, "passed": modes, "profiles": groups}
    (root / "summary.json").write_text(json.dumps(summary, default=str, indent=2) + "\n")
    print(f"Distinct token shapes: {len(shapes)}/{args.count}")
    print(f"Passed {totals['pass']}/{args.count} (run={modes['run']}, parse={modes['parse']})")
    return int(totals["pass"] != args.count)


if __name__ == "__main__":
    raise SystemExit(main())
