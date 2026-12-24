#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/.." && pwd)
make --no-print-directory -C "$root" ncc smoke-gen
exec python3 "$root/smoke/run.py" "$@"
