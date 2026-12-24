#include "generator.h"
#include <algorithm>
#include <sstream>

using std::string;
using std::to_string;

const std::vector<Profile> profiles = {
    {"integer", false}, {"control", false},    {"calls", false},    {"signed", false},
    {"wide", false},    {"libc", false},       {"macros", false},   {"freestanding", false},
    {"records", true},  {"declarators", true}, {"extensions", true},
    {"mixed", false, true}, {"precedence", false, true},
    {"abi", false, true}, {"effects", false, true}, {"fold", false}, {"narrow", false},
    {"pointers", false}};

string Generator::number(unsigned bound, unsigned base) { return to_string(base + below(bound)); }
string Generator::fresh(const string &prefix) { return prefix + to_string(serial++); }
string Generator::choice(const List &items) { return items[below(items.size())]; }
void Generator::shuffle(List &items) {
    for (unsigned i = items.size(); i > 1; --i)
        std::swap(items[i - 1], items[below(i)]);
}

static string indent(const string &source) {
    std::istringstream lines(source);
    string result, line;
    while (std::getline(lines, line))
        result += "    " + line + "\n";
    return result;
}

string Generator::literal() {
    uint64_t bits = rng();
    if (!wide)
        bits = uint32_t(bits);
    if (sign)
        bits >>= 2;
    std::ostringstream s;
    switch (below(6)) {
    case 0:
        s << "0x" << std::hex << bits;
        break;
    case 1:
        s << '0' << std::oct << (bits & 0777);
        break;
    case 2:
        s << below(2);
        break;
    default:
        s << bits;
    }
    return s.str() + suffix;
}

string Generator::call(const Signature &fn, unsigned level) {
    string args;
    for (unsigned i = 0; i < fn.arity; ++i) {
        if (i)
            args += ", ";
        args += expression(below(level + 1));
    }
    return fn.name + "(" + args + ")";
}

// Generate expressions by result type. All arguments are pure. Width-specific
// constants and casts keep C's usual arithmetic conversions predictable.
string Generator::expression(unsigned level) {
    if (!level || !below(7)) {
        if (!variables.empty() && below(3))
            return choice(variables);
        return literal();
    }
    static const List operators = {
        "+",  "-", "*",  "/",  "%",  "<<", ">>", "&",  "|",    "^",     "<",
        "<=", ">", ">=", "==", "!=", "&&", "||", "?:", "call", "unary", "sizeof"};
    string op = choice(operators);
    if (op == "call" && !functions.empty())
        return call(functions[below(functions.size())], level - 1);
    const string cast = "(" + type + ")";
    if (op == "sizeof")
        return "(" + cast + "sizeof(" + (variables.empty() || coin() ? type : choice(variables)) +
               "))";
    string a = expression(level - 1);
    if (op == "unary" || op == "call") {
        string unary = choice({"+", "-", "~", "!"});
        if (sign && unary == "-")
            a = "(" + a + " % 8191" + suffix + ")";
        return "(" + cast + "(" + unary + "(" + a + ")))";
    }
    string b = expression(below(level));
    if (op == "?:")
        return "((" + a + ") ? (" + b + ") : (" + expression(level - 1) + "))";
    if (sign && (op == "+" || op == "-" || op == "*")) {
        // Even a product of two bounded operands fits in signed int.
        a = "(" + a + " % 8191" + suffix + ")";
        b = "(" + b + " % 8191" + suffix + ")";
    }
    if (op == "/" || op == "%") {
        // Positive divisors also exclude MIN / -1 and MIN % -1.
        b = "((" + b + " & 65535" + suffix + ") | 1" + suffix + ")";
    }
    if (op == "<<" || op == ">>") {
        if (sign)
            a = "(" + a + " & 32767" + suffix + ")";
        b = "(" + b + " & " + (sign ? "15" : wide ? "63" : "31") + suffix + ")";
    }
    return "(" + cast + "(" + a + " " + op + " " + b + "))";
}

string Generator::update() {
    string target = choice(variables);
    string op =
        choice({"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "inc", "comma", "short"});
    string rhs = expression(1 + below(depth));
    if (op == "inc" || op == "comma" || op == "short") {
        // Side effects are separate statements or sequenced by comma/&&/||.
        string step = coin() ? "++" : "--";
        string value = coin() ? step + target : target + step;
        string prefix = sign ? target + " %= 8191" + suffix + ";\n" : "";
        if (op == "inc")
            return prefix + value + ";";
        if (op == "comma")
            return prefix + "(" + value + ", " + choice(variables) + " ^= " + rhs + ");";
        return prefix + "if ((" + rhs + ")" + (coin() ? " && " : " || ") + value + ") " + target +
               " ^= 1" + suffix + ";";
    }
    if (op == "/=" || op == "%=")
        rhs = "((" + rhs + " & 255" + suffix + ") | 1" + suffix + ")";
    string prefix;
    if (sign && (op == "+=" || op == "-=" || op == "*=")) {
        prefix = target + " %= 8191" + suffix + ";\n";
        rhs = "(" + rhs + " % 8191" + suffix + ")";
    }
    return prefix + target + " " + op + " " + rhs + ";";
}

string Generator::local() {
    string id = fresh("v");
    string init = variables.empty() || coin() ? literal() : expression(below(depth));
    variables.push_back(id);
    string qualifier = choice({"", "", "auto ", "register "});
    return qualifier + type + " " + id + " = " + init + ";";
}

string Generator::sequence(unsigned nesting, unsigned count) {
    string result;
    for (unsigned i = 0; i < count; ++i)
        result += (nesting && below(3) ? block(nesting) : update()) + "\n";
    return result;
}

string Generator::block(unsigned nesting) {
    // Counters and labels are disjoint from the variable pool. The recursive
    // budget shrinks on every descent and no jump can re-enter an outer loop.
    std::ostringstream s;
    string form = choice({"scope", "if", "switch", "for", "do", "while", "goto"});
    if (form == "scope") {
        auto outer = variables;
        string shadow = choice(variables);
        string other = fresh("inner");
        s << "{\n    " << type << " " << shadow << " = " << literal() << ";\n";
        s << "    " << local() << "\n";
        s << indent(sequence(nesting - 1, 1 + below(3)));
        s << "    " << type << " " << other << " = " << expression(1) << ";\n";
        for (auto &v : outer)
            if (v != shadow) {
                s << "    " << v << " ^= " << other << ";\n";
                break;
            }
        s << "}";
        variables = outer;
        return s.str();
    }
    if (form == "if") {
        s << "if (" << expression(1 + below(depth)) << ") {\n"
          << indent(sequence(nesting - 1, 1 + below(2))) << "}";
        if (coin())
            s << " else {\n" << indent(sequence(nesting - 1, 1 + below(2))) << "}";
        return s.str();
    }
    if (form == "switch") {
        unsigned n = 1 + below(4);
        s << "switch ((int)(" << expression(1) << " & 3" << suffix << ")) {\n";
        for (unsigned k = 0; k < n; ++k) {
            s << "case " << k << ":\n" << indent(sequence(k ? 0 : nesting - 1, 1));
            if (coin())
                s << "    break;\n";
        }
        if (coin())
            s << "default:\n" << indent(update());
        s << "}";
        return s.str();
    }
    string i = fresh("i"), bound = number(4, 2);
    if (form == "goto") {
        string label = fresh("again"), done = fresh("done");
        s << "{\n    int " << i << " = 0;\n"
          << label << ":\n"
          << "    if (" << i << "++ >= " << bound << ") goto " << done << ";\n"
          << indent(sequence(nesting - 1, 1)) << "    goto " << label << ";\n"
          << done << ":\n    ;\n}";
        return s.str();
    }
    string body = sequence(nesting - 1, 1 + below(2));
    if (coin())
        body = "if (" + i + " == 1) continue;\n" + body;
    if (coin())
        body += "if (" + i + " == 3) break;\n";
    if (form == "for" && coin()) {
        s << "for (int " << i << "=0; " << i << "<" << bound << "; ++" << i << ") {\n"
          << indent(body) << "}";
    } else {
        s << "{\n    int " << i << " = 0;\n";
        if (form == "do")
            s << "    do {\n"
              << indent(indent(body)) << "    } while (++" << i << " < " << bound << ");\n";
        if (form == "while")
            s << "    while (" << i << "++ < " << bound << ") {\n"
              << indent(indent(body)) << "    }\n";
        if (form == "for") {
            if (coin())
                s << "    for (;;) {\n        if (" << i << "++ >= " << bound << ") break;\n";
            else
                s << "    for (" << i << "=0; " << i << "++ < " << bound << ";) {\n";
            s << indent(indent(body)) << "    }\n";
        }
        s << "}";
    }
    return s.str();
}

string Generator::helper(string &prototype) {
    Signature fn{fresh("fn"), below(7)};
    string params;
    for (unsigned i = 0; i < fn.arity; ++i) {
        if (i)
            params += ", ";
        variables.push_back(fresh("arg"));
        params += type + " " + variables.back();
    }
    if (!fn.arity)
        params = "void";
    string signature = type + " " + fn.name + "(" + params + ")";
    prototype = signature + ";\n";
    string body;
    if (variables.empty() || coin())
        body = local() + "\n";
    body += sequence(below(2), below(3));
    body += "return " + expression(1 + below(depth)) + ";\n";
    variables.clear();
    functions.push_back(fn);
    return signature + " {\n" + indent(body) + "}\n";
}

string Generator::observe(const string &value) {
    if (!hosted)
        return "dump((unsigned int)(" + value + "));\n";
    string fmt = wide ? (sign ? "%lld" : "%llu") : (sign ? "%d" : "%u");
    return "printf(\"" + fmt + "\\n\", (" + type + ")(" + value + "));\n";
}

// The only fixed runtime helper serializes an unsigned word without libc.
static const char *dump = R"C(int putchar(int c);
void dump(unsigned int v) {
    int i;
    for (i = 28; i >= 0; i -= 4) {
        int digit = (int)((v >> i) & 15U);
        putchar(digit < 10 ? '0' + digit : 'a' + digit - 10);
    }
    putchar('\n');
    return;
}
)C";

string Generator::generate(const string &profile) {
    if (profile == "pointers")
        return pointers();
    if (profile == "layout")
        return layout();
    if (profile == "narrow")
        return narrowing();
    if (profile == "fold")
        return folding();
    for (auto p : profiles)
        if (p.explore && profile == p.name)
            return interactions(profile);
    if (profile == "records")
        return records();
    if (profile == "declarators")
        return declarators();
    if (profile == "ncc-asm")
        return extensions(true);
    if (profile == "extensions")
        return extensions();

    wide = profile == "wide" || (profile != "freestanding" && !below(5));
    sign = profile == "signed" || (profile != "integer" && coin());
    hosted =
        wide || profile == "libc" || profile == "macros" || (profile != "freestanding" && coin());
    type = wide ? (sign ? "long long" : "unsigned long long") : (sign ? "int" : "unsigned int");
    suffix = wide ? (sign ? "LL" : "ULL") : (sign ? "" : "U");

    string head = hosted ? "#include <stdio.h>\n" : dump;
    if (!hosted)
        head += "int puts(char *s);\n";
    if (profile == "libc")
        head +=
            "#include <stdlib.h>\n#include <string.h>\n#include <stddef.h>\n#include <ctype.h>\n";
    if (profile == "macros")
        head += macro_header();
    if (coin()) {
        head += "typedef " + type + " Word;\n";
        type = "Word";
    }

    string before, after;
    unsigned count = profile == "calls" ? 2 + below(4) : below(4);
    for (unsigned i = 0; i < count; ++i) {
        string prototype;
        string body = helper(prototype);
        if (coin()) {
            head += prototype;
            after += body;
        } else
            before += body;
    }
    string body;
    for (unsigned n = 2 + below(4); n; --n)
        body += local() + "\n";
    for (auto &fn : functions)
        body += choice(variables) + " ^= " + call(fn, 1) + ";\n";
    if (profile == "calls") {
        string name = fresh("rec");
        string op = choice({"^", "|", "&"});
        before += type + " " + name + "(int n) {\n    if (n <= 0) return " + literal() +
                  ";\n    return " + name + "(n - 1) " + op + " (" + type + ")n;\n}\n";
        body += choice(variables) + " ^= " + name + "(" + number(10, 1) + ");\n";
    }
    if (profile == "macros")
        body +=
            "int CAT(ma,c) = VALUE;\nDISPLAY(\"%s %d %d\\n\", TEXT(hello world), mac, __LINE__);\n";
    if (!hosted)
        body += "puts(\"seed\" \"ed\");\n";
    unsigned n = 3 + below(5);
    for (unsigned k = 0; k < n; ++k) {
        if (profile == "libc" && (!k || coin()))
            body += library_block();
        if (profile == "control" || !below(3))
            body += block(1 + below(3)) + "\n";
        else
            body += sequence(0, 1 + below(3));
        body += observe(expression(below(depth)));
    }
    for (const auto &v : variables)
        body += observe(v);
    body += "return (int)(" + expression(1) + " & 255" + suffix + ");\n";
    return head + before + (coin() ? "int main(void) {\n" : "int main() {\n") + indent(body) +
           "}\n" + after;
}
