#include "generator.h"
#include <sstream>

using std::string;

string Generator::wide() {
    // Keep signed products below 2^60. The unsigned divisor is always positive.
    uint64_t a = rng(), b = 1 + rng() % (1ULL << 48);
    int64_t c = int64_t(rng() % (1ULL << 51)) - (1LL << 50);
    int d = 1 + below(1000);
    std::ostringstream s;
    s << R"C(#include <stdio.h>
#include <stdint.h>
#include <limits.h>
typedef unsigned long long Word;
Word pick(Word a, Word b, Word c, Word d, Word e, Word f) {
    return (a + b * c) ^ (d | e) ^ f;
}
int main(void) {
    Word x = )C"
      << a << R"C(ULL, y = )C" << b << R"C(ULL;
    long long s = )C"
      << c << R"C(LL, t = )C" << d << R"C(LL;
    uint32_t low = (unsigned int)x;
    printf("%llu %llu %llu %llu\n", pick(x,y,3ULL,4ULL,y,x), x/y, x%y, x >> )C"
      << below(64) << R"C();
    printf("%lld %lld %lld %lld %u\n", s/t, s%t, s*t, s+t, low);
    x += y;
    printf("%llu %llu %d\n", x << )C"
      << below(64) << R"C(, ~x, INT_MAX);
    return x < y;
}
)C";
    return s.str();
}

string Generator::libc() {
    string word;
    for (unsigned n = 2 + below(19); n; --n)
        word += char('a' + below(26));
    std::ostringstream s;
    s << R"C(#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <ctype.h>
size_t length(const char *s) { return strlen(s); }
int main(void) {
    const char *s = ")C"
      << word << R"C(";
    size_t n = length(s);
    void *p = calloc(n, 2);
    if (!p || p == NULL) return EXIT_FAILURE;
    printf("%s %zu %d %c\n", s, n, abs(atoi("-)C"
      << number(99999, 1) << R"C(")), toupper(')C" << word[0] << R"C('));
    free(p);
    puts("a" "b");
    return strcmp(s, ")C"
      << word << R"C(") != 0;
}
)C";
    return s.str();
}

string Generator::records() {
    std::ostringstream s;
    s << R"C(struct Pair { int x,y; unsigned int flags:)C" << number(8, 1) << R"C(, :2; };
union Value { int a; float b; };
enum Kind { A, B=)C"
      << number(50, 1) << R"C(, C, };
static struct Pair point = {.x=)C"
      << below(64) << R"C(, .y=4};
union Value value = {.b=1.5f};
enum Kind kind = B;
struct { int x; union { int i; double d; }; } outer;
int f(int (*fn)(int), int nums[], const char * const *args) {
    int m[3] = { [1]=)C"
      << below(64) << R"C(, 3, };
    struct Pair *p = &point;
    return (*p).x + p->y + nums[0] + fn(m[2]) + sizeof(int (*)[3]);
}
)C";
    return s.str();
}

string Generator::declarators() {
    std::ostringstream s;
    s << R"C(extern int g(int, const char *, ...);
extern int (*table[)C"
      << number(5, 1) << R"C(])(int);
static volatile unsigned int counter;
int f(int (*)(int), int [][)C"
      << number(5, 1) << R"C(], int *, const int *const *);
typedef int (*Callback)(int);
typedef short Small;
Small values[] = {1, 2, )C"
      << number(100, 1) << R"C(};
int invoke(Callback cb, int x) {
    int (*ptr)(int) = cb;
    return (*ptr)(x) + sizeof(unsigned int *) + sizeof(int [3]);
}
)C";
    return s.str();
}

string Generator::extensions() {
    int n = below(100);
    std::ostringstream s;
    s << R"C(int ext(int a, int b) {
    int x = ({ int local = a + )C"
      << n << R"C(; local + b; });
    asm("");
    asm("" : "=r"(x) : "r"(a), "r"(b) :);
    return x;
}
)C";
    return s.str();
}

string Generator::macros() {
    std::ostringstream s;
    s << "#define NUM (" << below(62) + 2 << " + 1)\n";
    s << R"C(#ifndef FUZZ_H
#define FUZZ_H
#define PLUS(a,b) ((a) + (b))
#define CAT(a,b) a ## b
#define TEXT(a) #a
#define DISPLAY(...) printf(__VA_ARGS__)
#define PLAIN() NUM
#endif
#include "stdio.h"
#include <stdio.h>
#if !defined(NUM) || (0 && 1/0)
#error unreachable
#elif defined NUM && (PLUS(NUM,2) > 0)
#ifdef FUZZ_H
#define VALUE PLUS(PLAIN(),NUM)
#endif
#else
#error incorrect branch
#endif
#undef FUZZ_H
int main(void) {
    int CAT(va,lue) = VALUE;
    DISPLAY("%s %d %d\n", TEXT(hello world), value, __LINE__);
    putchar('A' + value % 26);
    putchar('\n');
    return value;
}
)C";
    return s.str();
}

string Generator::freestanding() {
    std::ostringstream s;
    s << R"C(int putchar(int c);
int puts(char *s);
void show(int x) {
    if (x > 9) show(x / 10);
    putchar('0' + x % 10);
    return;
}
int main(void) {
    puts("result");
    show()C"
      << 1 + below(9999999) << R"C();
    putchar('\n');
    return 0;
}
)C";
    return s.str();
}
