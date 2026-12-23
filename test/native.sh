#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
dir=$(mktemp -d build/native.XXXXXX)
trap 'rm -rf "$dir"' EXIT

check_exit() {
    name=$1
    expected=$2
    cat >"$dir/$name.c"
    ./ncc "$dir/$name.c" -o "$dir/$name"
    actual=0
    timeout 5 "$dir/$name" || actual=$?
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
