#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
dir=$(mktemp -d build/native.XXXXXX)
trap 'rm -rf "$dir"' EXIT

runner=${1:-}
target=${2:---mips}

compile() {
    if [ -n "$runner" ]; then
        "${NCC:-./ncc}" "$target" "$@"
    else
        "${NCC:-./ncc}" "$@"
    fi
}

execute() {
    if [ -n "$runner" ]; then
        timeout 5 "$runner" "$@"
    else
        timeout 5 "$@"
    fi
}

check_exit() {
    name=$1
    expected=$2
    compile "test/runtime/$name.c" -o "$dir/$name"
    actual=0
    execute "$dir/$name" || actual=$?
    if [ "$actual" -ne "$expected" ]; then
        echo "$name: expected $expected, got $actual" >&2
        exit 1
    fi
    echo "PASS $name"
}

check_exit constant 42
check_exit recursion 55
check_exit arguments 91
check_exit short_circuit 21
check_exit nested_loops 18
check_exit empty_for 5
check_exit character 75
check_exit forward_call 42
check_exit switch_fallthrough 42
check_exit nested_switch 37
check_exit labels 42

compile test/runtime/native.c -o "$dir/hello"
execute "$dir/hello" >"$dir/actual"
printf 'Hello from MicroNCC!\n55\n' >"$dir/expected"
cmp "$dir/expected" "$dir/actual"
echo "PASS native output"

if [ -n "$runner" ]; then
    compile test/runtime/mips_o32.c -o "$dir/abi"
    actual=0
    execute "$dir/abi" a b >"$dir/actual" || actual=$?
    [ "$actual" -eq 19 ]
    if [ "$target" = --mips-be ]; then
        echo big >"$dir/expected"
    else
        echo little >"$dir/expected"
    fi
    cmp "$dir/expected" "$dir/actual"
    echo "PASS O32 arguments, widths and byte order"
fi
