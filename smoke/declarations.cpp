#include "generator.h"
#include <algorithm>
#include <sstream>

using std::string;

string Generator::records() {
    std::ostringstream s;
    // Keep names and their initializer designators together as fields move.
    List fields = {"int x,y;", "unsigned int flags:" + number(8, 1) + ", :2;"};
    for (unsigned k = below(5); k; --k)
        fields.push_back(choice({"int", "short", "double", "char", "float"}) + " " +
                         fresh("field") + ";");
    shuffle(fields);
    s << "struct Pair {\n";
    for (const auto &field : fields)
        s << "    " << field << "\n";
    s << "};\n";
    List decls = {"static struct Pair point = { .x=" + number(64) + ", .y=" + number(64) + " };",
                  "union Value { int a; float b; };\nunion Value value = { .b=" + number(10) +
                      ".5f };",
                  "struct { int x; union { int i; double d; }; } outer;", "struct Empty {};",
                  "union {} empty;"};
    for (unsigned j = 1 + below(3); j; --j) {
        string tag = coin() ? fresh("Kind") : "";
        string e = "enum " + tag + " { ";
        string first = fresh("item");
        e += first;
        for (unsigned k = 1 + below(5); k; --k)
            e += ", " + fresh("item") + (coin() ? "" : " = " + number(60));
        e += coin() ? ", };" : " };";
        if (!tag.empty())
            e += "\nenum " + tag + " " + fresh("kind") + " = " + first + ";";
        decls.push_back(e);
    }
    shuffle(decls);
    for (auto &d : decls)
        s << d << "\n";
    unsigned n = below(6) + 3;
    s << "int inspect(int (*fn)(int), int nums[], const char *const *args) {\n"
      << "    int m[" << n << "] = { [" << below(n - 1) << "]=" << below(64) << ", 3, };\n"
      << "    struct Pair *p = &point;\n";
    List terms = {"(*p).x", "p->y", "nums[0]", "fn(m[1])", "sizeof(int (*)[3])"};
    shuffle(terms);
    // Unsigned reductions are well-defined for every possible callback result.
    s << "    return (int)((0U";
    for (const auto &term : terms)
        s << choice({" + ", " ^ ", " | "}) << "(unsigned int)" << term;
    s << ") & 255U);\n}\n";
    return s.str();
}

string Generator::declarators() {
    List decls = {"extern int g(int, const char *, ...);",
                  "extern int (*table[" + number(8, 1) + "])(int);",
                  "static volatile unsigned int counter, limit;",
                  "typedef short Small;\nSmall values[] = {1, 2, " + number(100) + "};",
                  "void empty(void) {}"};
    for (unsigned k = 1 + below(5); k; --k) {
        string pointer = choice({"**", "*const ", "*const volatile ", "*volatile ", "*"});
        decls.push_back(choice({"int", "short", "float", "double", "char"}) + " " + pointer +
                        fresh("ptr") + ";");
    }
    List args = {"int (*)(int)", "int [][" + number(5, 1) + "]",
                 "int *",        "const int *const *",
                 "int *[2]",     "int (*)[][2]",
                 "int ()",       "int (int)",
                 "int (*)()"};
    shuffle(args);
    args.resize(1 + below(args.size()));
    string f = "int decl(";
    for (const auto &a : args)
        f += a + ", ";
    decls.push_back(f + "int);");
    shuffle(decls);
    std::ostringstream s;
    for (auto &d : decls)
        s << d << "\n";
    s << "typedef int (*Callback)(int);\nint invoke(Callback cb, int x) {\n"
      << "    int (*const volatile ptr)(int) = cb;\n    return (*ptr)(x) " << choice({"^", "|", "&"})
      << " (int)sizeof(int [" << number(8, 1) << "]);\n}\n";
    return s.str();
}

string Generator::extensions(bool ncc_only) {
    std::ostringstream s;
    List ops = {"asm(\"\");", "asm(\"\" : \"+r\"(a), \"+r\"(b));",
                "asm(\"\" : : \"r\"(a), \"r\"(b));", "asm(\"\" :::);",
                "asm(\"\" : \"+r\"(a) : \"r\"(b) :);"};
    // NCC's clobber form includes an expression. GCC accepts bare strings only.
    if (ncc_only) {
        string text = "asm(\"\" ::: \"cc\"(a)";
        for (unsigned n = 1 + below(3); n; --n)
            text += ", \"memory\"(" + choice({"a", "b"}) + ")";
        ops.push_back(text + ");");
    }
    shuffle(ops);
    // Exercise old-style implicit-int parameters in GNU compatibility mode.
    s << "static legacy(a,b) { return a " << choice({"&", "|", "^"}) << " b; }\n"
      << "int ext(int a, int b) {\n";
    while (!ops.empty()) {
        if (coin())
            s << "    a ^= ({ int t = b " << choice({"&", "|", "^"}) << " " << below(128)
              << "; t; });\n";
        s << "    " << ops.back() << "\n";
        ops.pop_back();
    }
    s << "    return legacy(a, b);\n}\n";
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

string Generator::layout() {
    std::ostringstream s;
    s << "#include <stdio.h>\n"
      << "enum { First = " << number(4, 1) << ", Next, Count = Next + " << below(4) << " };\n";
    List types = {"char", "unsigned short", "int", "long long", "void *"};
    List records;
    for (unsigned i = 0; i <= depth; ++i) {
        string tag = choice({"struct ", "union "}) + fresh("T");
        s << tag << " {\n";
        for (unsigned k = 2 + below(3); k; --k)
            s << "    " << choice(types) << " " << fresh("m")
              << choice({"", "", "[First]", "[Next]", "[Count]"}) << ";\n";
        s << "};\n";
        records.push_back(tag);
        types.push_back(tag);
    }
    s << "int main(void) {\n";
    for (const auto &tag : records)
        s << "    printf(\"%u\\n\", (unsigned)sizeof(" << tag << "));\n"
          << "    printf(\"%u\\n\", (unsigned)sizeof(" << tag << " [Next]));\n";
    return s.str() + "    return 0;\n}\n";
}
