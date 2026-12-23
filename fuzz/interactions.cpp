#include "generator.h"
#include <functional>
#include <sstream>

using std::string;
using std::to_string;

string Generator::interactions(const string &profile) {
    const List types = {"int", "unsigned int", "long long", "unsigned long long"};
    const List suffixes = {"", "U", "LL", "ULL"};
    const List comparisons = {"==", "!=", "<", ">", "<=", ">="};
    const List arithmetic = {"+", "-", "*", "^", "&", "|"};
    std::ostringstream helpers, body;
    List names;
    // Keep one negative or high-bit value of each type alive alongside random inputs.
    for (unsigned i = 0; i < 8; ++i) {
        unsigned k = i % 4;
        uint64_t bits = k < 2 ? uint32_t(rng()) : rng();
        uint64_t high = uint64_t(1) << (k < 2 ? 31 : 63);
        string value;
        if (k % 2) {
            if (i < 4)
                bits = coin() ? bits | high : high + (coin() ? 0 : high - 1);
            value = to_string(bits) + suffixes[k];
        } else {
            value = to_string(bits % high) + suffixes[k];
            if (i < 4 || coin())
                value = "(-" + value + " - 1" + suffixes[k] + ")";
        }
        names.push_back(fresh("v"));
        body << "    " << types[k] << " " << names.back() << " = " << value << ";\n";
    }
    auto observe = [&](const string &expr) {
        body << "    printf(\"%llu\\n\", (unsigned long long)(" << expr << "));\n";
    };
    auto unsignedValue = [&]() { return names[2 * below(4) + 1]; };
    // Mixed trees use bitwise operations, comparisons and unsigned arithmetic only.
    std::function<string(unsigned)> tree = [&](unsigned level) -> string {
        if (!level)
            return choice(names);
        string a = tree(level - 1);
        string b = tree(below(level));
        switch (below(6)) {
        case 0:
            return "(" + a + " " + choice(comparisons) + " " + b + ")";
        case 1:
            return "((" + choice(names) + " " + choice(comparisons) + " " + choice(names) + ") ? " +
                   a + " : " + b + ")";
        case 2:
            return "(" + a + " " + choice({"^", "&", "|"}) + " " + b + ")";
        case 3: {
            string op = choice({"<<", ">>"});
            string count = number(32) + choice(suffixes);
            return "((" + choice({types[1], types[3]}) + ")" + a + " " + op + " " + count + ")";
        }
        default:
            return "((unsigned long long)" + a + " " + choice(arithmetic) + " " + b + ")";
        }
    };
    List functions;
    for (unsigned n = 0, count = 6 + below(8); n < count; ++n) {
        if (profile == "mixed") {
            string expr = tree(1 + below(depth));
            observe(expr);
            observe("sizeof(" + expr + ")");
        } else if (profile == "precedence") {
            // All operands are uint32_t. Print a flat spelling and its explicit grouping.
            auto term = [&]() {
                string v = names[1 + 4 * below(2)];
                return choice({"", "-", "+", "~"}) + v;
            };
            List values = {term()}, ops;
            string flat = values.back();
            auto rank = [](const string &op) {
                return op == "*" || op == "/" || op == "%" ? 5
                       : op == "+" || op == "-"            ? 4
                       : op == "&"                         ? 3
                       : op == "^"                         ? 2
                                                           : 1;
            };
            auto reduce = [&]() {
                string right = values.back();
                values.pop_back();
                values.back() = "(" + values.back() + " " + ops.back() + " " + right + ")";
                ops.pop_back();
            };
            for (unsigned j = 0, len = 2 + below(depth * 3); j < len; ++j) {
                string op = choice({"+", "-", "*", "/", "%", "^", "&", "|"});
                while (!ops.empty() && rank(ops.back()) >= rank(op))
                    reduce();
                ops.push_back(op);
                string next = term();
                if (op == "/" || op == "%")
                    next = "(" + next + " | 1U)";
                values.push_back(next);
                flat += " " + op + " " + values.back();
            }
            while (!ops.empty())
                reduce();
            observe(flat);
            observe(values.back());
        } else if (profile == "effects") {
            // Each mutation is separated by a sequence point from every other access.
            string expr = unsignedValue();
            for (unsigned i = 0, len = 2 + below(depth * 2); i < len; ++i) {
                string var = unsignedValue();
                string update =
                    coin() ? var + "++"
                           : "(" + var + " " + choice(arithmetic) + "= " + unsignedValue() + ")";
                string cond =
                    "(" + choice(names) + " " + choice(comparisons) + " " + choice(names) + ")";
                switch (below(3)) {
                case 0:
                    expr = "(" + update + ", " + expr + ")";
                    break;
                case 1:
                    expr = "(" + cond + " ? " + update + " : " + expr + ")";
                    break;
                default:
                    expr = "((" + cond + choice({" && ", " || "}) + update + "), " + expr + ")";
                }
            }
            observe(expr);
            for (unsigned k : {1, 3, 5, 7})
                observe(names[k]);
        } else {
            string fn = fresh("mix"), args, params, result;
            unsigned arity = 2 + below(5), first = below(4);
            for (unsigned j = 0; j < arity; ++j) {
                unsigned k = j == 0 ? first : j == 1 ? (first + 1 + below(3)) % 4 : below(4);
                string param = fresh("p"), arg = names[k + 4 * below(2)];
                if (k % 2 && !functions.empty() && coin())
                    arg = choice(functions);
                params += (j ? ", " : "") + types[k] + " " + param;
                args += (j ? ", " : "") + arg;
                if (j)
                    result = "(" + result + " " + choice(arithmetic) + " ";
                result += "(unsigned long long)" + param;
                if (j)
                    result += ")";
            }
            helpers << "unsigned long long " << fn << "(" << params << ") {\n    return " << result
                    << ";\n}\n";
            string call = fn + "(" + args + ")";
            observe(call);
            if (call.size() < depth * 64)
                functions.push_back(call);
        }
    }
    return "#include <stdio.h>\n" + helpers.str() + "int main(void) {\n" + body.str() +
           "    return 0;\n}\n";
}
