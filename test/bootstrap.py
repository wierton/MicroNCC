"""Compile every translation unit twice with NCC and check the fixed point."""
import filecmp
import os
from pathlib import Path
import subprocess
import sys

BUILD = Path("build/self-bootstrap")
LIB = Path("/usr/lib/x86_64-linux-gnu")
CRT = Path(sys.argv[1]).parent


def compile_stage(previous, stage, sources):
    objects = []
    for src in sources:
        obj = stage / src.with_suffix(".o")
        obj.parent.mkdir(exist_ok=True, parents=True)
        wrapper = obj.with_suffix(".c")
        asm = obj.with_suffix(".s")
        wrapper.write_text('#define _POSIX_C_SOURCE 200809L\n'
                           '#define __STDC_VERSION__ 201112L\n'
                           '#include "common.h"\n'
                           f'#include "{src}"\n')
        print(f"{stage.name}  {src}", flush=True)
        subprocess.run([previous / "ncc", "-S", "-I.", f"-I{src.parent}",
                        "-Iinclude/hosted", "-Iinclude", wrapper, "-o", asm], check=True)
        subprocess.run(["as", "--64", asm, "-o", obj], check=True)
        objects.append(obj)
    subprocess.run(["ld", "-dynamic-linker", "/lib64/ld-linux-x86-64.so.2",
                    "-o", stage / "ncc", LIB / "crt1.o", LIB / "crti.o",
                    CRT / "crtbegin.o", *objects, "-lc", CRT / "crtend.o", LIB / "crtn.o"], check=True)
    return [obj.relative_to(stage) for obj in objects] + [Path("ncc")]


def main():
    sources = sorted(map(Path, sys.argv[2:]))
    first, second, third = [BUILD / f"stage{i}" for i in range(1, 4)]
    for stage in (first, second, third):
        stage.mkdir(parents=True, exist_ok=True)
        headers = stage / "include"
        if not headers.exists() and not headers.is_symlink():
            headers.symlink_to(os.path.relpath("include", stage), target_is_directory=True)
    compile_stage(first, second, sources)
    for path in compile_stage(second, third, sources):
        if not filecmp.cmp(second / path, third / path, shallow=False):
            sys.exit(f"bootstrap mismatch in {path}")
    print(f"Fixed point verified for {len(sources)} objects and ncc")


if __name__ == "__main__":
    main()
