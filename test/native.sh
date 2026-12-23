#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
dir=$(mktemp -d build/native.XXXXXX)
trap 'rm -rf "$dir"' EXIT

runner=${1:-}
target=${2:---mips}
compile() {
    if [ -n "$runner" ]; then
        ./ncc "$target" "$@"
    else
        ./ncc "$@"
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
    cat >"$dir/$name.c"
    compile "$dir/$name.c" -o "$dir/$name"
    actual=0
    execute "$dir/$name" || actual=$?
    if [ "$actual" -ne "$expected" ]; then
        echo "$name: expected $expected, got $actual" >&2
        exit 1
    fi
    echo "PASS $name"
}

check_exit constant 42 <<'C'
#define BASE 40
int main(void) { return BASE + 2; }
C

check_exit recursion 55 <<'C'
int fib(int n) {
    if (n < 2) return n;
    return fib(n - 1) + fib(n - 2);
}
int main(void) { return fib(10); }
C

check_exit arguments 91 <<'C'
int sum(int a, int b, int c, int d, int e, int f) {
    return a + 2*b + 3*c + 4*d + 5*e + 6*f;
}
int main(void) {
    int a = 3;
    { int a = 4; a++; }
    return sum(1, 2, a, 4, 5, 6);
}
C

check_exit short_circuit 21 <<'C'
int main(void) {
    int a = 5, b = 2;
    a += b;
    if (a != 7 && ++b) return 1;
    if (a == 7 && b++) return a*b;
    else return 2;
}
C

check_exit nested_loops 18 <<'C'
int main(void) {
    int i, j, total = 0;
    for (i = 0; i < 5; i++) {
        if (i == 2) continue;
        j = 0;
        while (1) {
            if (++j > 2) break;
            total += i;
        }
    }
    do {
        total++;
        if (total == 17) continue;
        break;
    } while (total < 20);
    return total;
}
C

check_exit empty_for 5 <<'C'
int main(void) {
    int i = 0;
    for (;;) if (++i == 5) break;
    return i;
}
C

check_exit character 75 <<'C'
int main(void) { return 'A' + '\n'; }
C

compile test/runtime/native.c -o "$dir/hello"
execute "$dir/hello" >"$dir/actual"
printf 'Hello from MicroNCC!\n55\n' >"$dir/expected"
cmp "$dir/expected" "$dir/actual"
echo "PASS native output"

check_exit forward_call 42 <<'C'
int answer(void);
int main(void) {
    int n = 1;
    int result = n ? answer() : ++n;
    return n == 1 ? result : 0;
}
int answer(void) { return 42; }
C

check_exit switch_fallthrough 42 <<'C'
int main(void) {
    int x = 3, result = 0;
    switch (x++) {
        default: return 1;
        case -2:
        case 1 + 2: result = 30;
        case 7: result += x; break;
        case 8: return 0;
    }
    switch (x) { case 9: return 2; }
    return result + 2*x;
}
C

check_exit nested_switch 37 <<'C'
int main(void) {
    int i, result = 0;
    for (i = 0; i < 4; ++i) {
        switch (i) {
            case 0: continue;
            case 1:
                switch (i + 1) {
                    case 2: result += 5; break;
                    default: return 1;
                }
                break;
            default: result++;
        }
        result += 10;
    }
    return result;
}
C

check_exit labels 42 <<'C'
int twice(int n) {
    goto done;
    return 0;
done:
    return n * 2;
}
int main(void) {
    int total = 0, i = 0;
again:
    if (++i > 6) goto done;
    {
        total += i;
        goto again;
    }
done:
    return twice(total);
}
C

if [ -n "$runner" ]; then
    cat >"$dir/abi.c" <<'C'
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
int main(int argc, char **argv) {
#if __MIPSEB__
    puts("big");
#elif __MIPSEL__
    puts("little");
#endif
    return argc + sizeof(argv) + sizeof(size_t) + sizeof(ptrdiff_t) + sizeof(uintptr_t);
}
C
    compile "$dir/abi.c" -o "$dir/abi"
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
