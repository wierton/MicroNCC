#include "generator.h"
#include <algorithm>
#include <sstream>
#include <stdexcept>

using std::string;
using std::to_string;

const std::vector<Profile> profiles = {
    {"integer", false}, {"control", false},    {"calls", false},    {"signed", false},
    {"wide", false},    {"libc", false},       {"macros", false},   {"freestanding", false},
    {"records", true},  {"declarators", true}, {"extensions", true}};

string Generator::generate(const string &profile) {
    if (profile == "integer")
        return integer();
    if (profile == "control")
        return control();
    if (profile == "calls")
        return calls();
    if (profile == "signed")
        return signed_math();
    if (profile == "wide")
        return wide();
    if (profile == "libc")
        return libc();
    if (profile == "macros")
        return macros();
    if (profile == "freestanding")
        return freestanding();
    if (profile == "records")
        return records();
    if (profile == "declarators")
        return declarators();
    if (profile == "extensions")
        return extensions();
    throw std::invalid_argument("unknown profile: " + profile);
}

string Generator::number(unsigned bound, unsigned base) { return to_string(base + below(bound)); }

static string indent(const string &source) {
    std::istringstream lines(source);
    string result, line;
    while (std::getline(lines, line))
        result += "    " + line + "\n";
    return result;
}

// Every subtree is a pure unsigned int. No writes inside call arguments or
// binary operands. Comparisons must be converted back before further arithmetic.
string Generator::expression(unsigned level) {
    if (!level) {
        static const char *leaves[] = {"x", "y", "z", "0U", "1U", "4294967295U"};
        unsigned i = below(8);
        if (i < 6)
            return leaves[i];
        std::ostringstream literal;
        if (i == 6)
            literal << "0x" << std::hex << uint32_t(rng());
        else
            literal << "0" << std::oct << below(256);
        return literal.str() + "U";
    }
    static const string ops[] = {"+",  "-", "*",  "/",  "%",  "<<", ">>", "&",  "|",    "^",    "<",
                                 "<=", ">", ">=", "==", "!=", "&&", "||", "?:", "call", "unary"};
    string op = ops[below(std::size(ops))];
    string a = expression(level - 1);
    if (op == "unary")
        return string("((unsigned int)(") + "+-~!"[below(4)] + "(" + a + ")))";
    string b = expression(below(level));
    if (op == "?:")
        return "((" + a + ") ? (" + b + ") : (" + expression(level - 1) + "))";
    if (op == "call")
        return "mix(" + a + ", " + b + ")";
    if (op == "/" || op == "%")
        b = "(" + b + " | 1U)";
    if (op == "<<" || op == ">>")
        b = "(" + b + " & 31U)";
    return "((unsigned int)(" + a + " " + op + " " + b + "))";
}

static const std::vector<string> assignments = {
    "=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^="};

string Generator::update(string op) {
    string target(1, "xyz"[below(3)]);
    if (op.empty())
        op = assignments[below(assignments.size())];
    string rhs = expression(1 + below(depth));
    if (op == "/=" || op == "%=")
        rhs = "(" + rhs + " | 1U)";
    return target + " " + op + " " + rhs + ";";
}

// Only x, y, z are mutable in generated leaves. Loop counters are private
// and bounded, including when continue is selected in an inner block.
string Generator::block(unsigned nesting, unsigned level) {
    if (!nesting)
        return update();
    string body = indent(block(nesting - 1, level + 1));
    string i = "i" + to_string(level);
    string limit = number(5, 2);
    std::ostringstream s;
    switch (below(6)) {
    case 0:
        s << "if (" << expression(2) << ") {\n" << body << "} else { " << update() << " }";
        break;
    case 1:
        s << "{\n    unsigned int x = y ^ " << limit << "U;\n" << body << "    z += x;\n}";
        break;
    case 2:
        s << "switch (x & 3U) {\ncase 0: " << update() << "\ncase 1:\n"
          << body << "    break;\ndefault: " << update() << "\n}";
        break;
    case 3:
        s << "for (int " << i << "=0; " << i << "<" << limit << "; ++" << i << ") {\n    if (" << i
          << " == 1) continue;\n"
          << body << "}";
        break;
    case 4:
        s << "{ int " << i << " = 0;\n    do {\n"
          << indent(body) << "    } while (++" << i << " < " << limit << ");\n}";
        break;
    case 5:
        s << "{ int " << i << " = 0;\n    while (" << i << "++ < " << limit << ") {\n"
          << indent(body) << "    }\n}";
        break;
    }
    return s.str();
}

static const char *prelude = R"C(int putchar(int c);
void dump(unsigned int v) {
    int i;
    for (i = 28; i >= 0; i -= 4) {
        int digit = (int)((v >> i) & 15U);
        putchar(digit < 10 ? '0' + digit : 'a' + digit - 10);
    }
    putchar('\n');
}
unsigned int mix(unsigned int a, unsigned int b) {
    return (a ^ (b * 33U)) + (a >> 3);
}
)C";
static const char *finish = R"C(
    dump(x); dump(y); dump(z);
    return (int)((x ^ y ^ z) & 255U);
}
)C";

string Generator::start() {
    std::ostringstream s;
    s << prelude << "int main(void) {\n";
    for (char v : string("xyz"))
        s << "    unsigned int " << v << " = " << uint32_t(rng()) << "U;\n";
    return s.str();
}

string Generator::integer() {
    auto ops = assignments;
    for (unsigned i = ops.size(); i > 1; --i)
        std::swap(ops[i - 1], ops[below(i)]);
    string source = start();
    for (const auto &op : ops)
        source += "    " + update(op) + " dump(x); dump(y); dump(z);\n";
    return source + finish;
}

string Generator::control() {
    string source = start();
    for (int j = 0; j < 5; ++j)
        source += indent(block(1 + below(3)));
    return source + R"C(
    { int n = 0;
again:
        if (++n == 4) goto done;
        switch (n) {
        case 1: x += y;
        case 2: z ^= x; break;
        default: y++;
        }
        goto again;
done:
        ;
    }
    for (;;) { if (x++ || ++y) z++; break; }
    for (int k = 0; k < 3;) {
        ++k;
        switch (k) {
        case 1: continue;
        case 2: switch (z & 1U) { case 0: --x; break; default: y--; } break;
        default: z ^= y;
        }
    }
    z += (x++, ++y);
    x = (y && z--) ? x : ~x;
)C" + finish;
}

string Generator::calls() {
    unsigned n = 1 + below(6);
    string formal, actual, sum;
    for (unsigned i = 0; i < n; ++i) {
        string p = "p" + to_string(i);
        formal += (i ? ", unsigned int " : "unsigned int ") + p;
        actual += (i ? ", " : "") + expression(2);
        sum += (i ? " + " : "") + p + " * " + number(19, 1) + "U";
    }
    std::ostringstream s;
    s << "unsigned int forward(" << formal << ");\n"
      << "unsigned int zero(void) { return " << below(256) << "U; }\n"
      << "unsigned int mix(unsigned int a, unsigned int b);\n"
      << "unsigned int rec(int n) {\n    if (n <= 0) return zero();\n"
      << "    return mix(rec(n-1), (unsigned int)n);\n}\n"
      << start() << "    z ^= rec(" << 1 + below(10) << ") + forward(" << actual << ");\n"
      << "    x += mix(zero(), mix(rec(2), forward(" << actual << ")));\n"
      << finish << "unsigned int forward(" << formal << ") { return " << sum << "; }\n";
    return s.str();
}

string Generator::signed_math() {
    // |a*b| <= 900,000,000. Neither zero division nor INT_MIN / -1 is possible.
    int a = int(below(60001)) - 30000;
    int b = int(1 + below(30000));
    if (below(2))
        b = -b;
    std::ostringstream s;
    s << prelude << "int main() {\n    signed int a = " << a << ", b = " << b << ";\n"
      << "    const int c = sizeof(int);\n    register int d = sizeof a;\n"
      << "    auto int t = (a < b) ? a : b;\n    dump((unsigned int)(c + d + t));\n";
    for (auto op : {"+", "-", "*", "/", "%", "<", "<=", ">", ">=", "==", "!="})
        s << "    dump((unsigned int)(a " << op << " b));\n";
    return s.str() + R"C(    dump((unsigned int)((a & 255) << 11));
    dump((unsigned int)((b & 255) >> 3));
    return (a ^ b) & 127;
}
)C";
}
