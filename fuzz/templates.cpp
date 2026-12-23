#include "generator.h"
#include <sstream>

using std::string;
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

string Generator::macro_header() {
    std::ostringstream s;
    s << "#include \"stdio.h\"\n#define NUM (" << number(60, 2) << " + 1)\n"
      << "#ifndef FUZZ_H\n#define FUZZ_H\n#define CAT(a,b) a ## b\n"
      << "#define TEXT(a) #a\n#define DISPLAY(...) printf(__VA_ARGS__)\n"
      << "#define PLAIN() NUM\n#endif\n";
    string expression = "PLAIN()";
    for (unsigned n = 1 + below(5); n; --n) {
        string name = fresh("COMBINE");
        s << "#define " << name << "(a,b) ((a) " << choice({"+", "^", "&", "|", "-"}) << " (b))\n";
        expression = name + "(" + expression + ", " + number(256) + ")";
    }
    s << "#if !defined(NUM) || (0 && 1/0)\n#error unreachable\n"
      << "#elif defined NUM && NUM > 0\n#ifdef FUZZ_H\n#define VALUE " << expression
      << "\n#endif\n#else\n#error incorrect branch\n#endif\n#undef FUZZ_H\n";
    return s.str();
}

string Generator::library_block() {
    string word;
    for (unsigned n = 1 + below(24); n; --n)
        word += char('a' + below(26));
    string text = fresh("str"), length = fresh("len"), ptr = fresh("ptr");
    string target = choice(variables);
    string letter = string("'") + word[0] + "'";
    List calls = {"abs(atoi(\"-" + number(99999, 1) + "\"))",
                  choice({"toupper", "tolower", "isalpha", "isupper", "isdigit"}) + "(" + letter +
                      ")",
                  "strcmp(" + text + ", \"" + word + "\")", "strlen(" + text + ")"};
    shuffle(calls);
    std::ostringstream s;
    s << "{\n    const char *" << text << " = \"" << word << "\";\n"
      << "    size_t " << length << " = strlen(" << text << ");\n"
      << "    void *" << ptr << " = " << (coin() ? "malloc(" + length : "calloc(2, " + length)
      << ");\n"
      << "    if (!" << ptr << " || " << ptr << " == NULL) return EXIT_FAILURE;\n";
    for (const auto &fn : calls)
        s << "    " << target << " ^= (" << type << ")(" << fn << ");\n";
    s << "    printf(\"%s %zu\\n\", " << text << ", " << length << ");\n"
      << "    free(" << ptr << ");\n}\n";
    return s.str();
}
