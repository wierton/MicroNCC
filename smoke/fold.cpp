#include "generator.h"
#include <functional>
#include <sstream>

using std::string;
using std::to_string;

namespace {
// Keep literals and variables in lockstep, including intermediate casts.
struct Pair {
    string constant, runtime;

    Pair wrap(const string &prefix, const string &suffix = "") const {
        return {"(" + prefix + constant + suffix + ")", "(" + prefix + runtime + suffix + ")"};
    }
    Pair combine(const string &op, const Pair &other) const {
        string infix = " " + op + " ";
        return {"(" + constant + infix + other.constant + ")",
                "(" + runtime + infix + other.runtime + ")"};
    }
};
} // namespace

string Generator::folding() {
    std::ostringstream body;
    body << "#include <stdio.h>\nint main(void) {\n";
    std::vector<Pair> inputs;
    for (const string &kind : List{"int", "unsigned int", "long long", "unsigned long long"}) {
        bool full = kind.find("long") != string::npos;
        bool uns = kind.find("unsigned") != string::npos;
        string suffix = string(uns ? "U" : "") + (full ? "LL" : "");
        uint64_t high = uint64_t(1) << (full ? 63 : 31);
        for (unsigned i = 0; i < 3; ++i) {
            uint64_t bits = i == 0 ? 0 : i == 1 ? high : rng();
            if (!full)
                bits = uint32_t(bits);
            string value = to_string(uns ? bits : bits % high) + suffix;
            if (!uns && bits == high)
                value = "(-" + to_string(bits - 1) + suffix + " - 1" + suffix + ")";
            else if (!uns && bits > high)
                value = "(-" + to_string(bits % high) + suffix + ")";
            string name = fresh("v");
            body << "    " << kind << " " << name << " = " << value << ";\n";
            inputs.push_back({value, name});
        }
    }
    auto asUnsigned = [&](const Pair &p) {
        return p.wrap(coin() ? "(unsigned int)" : "(unsigned long long)");
    };
    std::function<Pair(unsigned)> tree = [&](unsigned level) -> Pair {
        if (!level)
            return inputs[below(inputs.size())];
        Pair lhs = tree(level - 1);
        Pair rhs = tree(below(level));
        switch (below(7)) {
        case 0:
            return lhs.combine(choice({"==", "!=", "<", ">", "<=", ">="}), rhs);
        case 1:
            return lhs.combine(choice({"&&", "||", "&", "|", "^"}), rhs);
        case 2:
            return asUnsigned(lhs).wrap(choice({"-", "+", "~", "!"}));
        case 3:
            return asUnsigned(lhs).combine(choice({"<<", ">>"}),
                                           rhs.wrap("(unsigned int)", " & 31U"));
        case 4:
            return asUnsigned(lhs).combine(choice({"/", "%"}), asUnsigned(rhs).wrap("", " | 1U"));
        default: {
            Pair a = asUnsigned(lhs);
            Pair b = asUnsigned(rhs);
            return a.combine(choice({"+", "-", "*"}), b);
        }
        }
    };
    for (unsigned i = 0, n = 8 + below(8); i < n; ++i) {
        Pair p = tree(1 + below(depth));
        for (const string &expr : {p.constant, p.runtime})
            body << "    printf(\"%llu\\n\", (unsigned long long)(" << expr << "));\n";
    }
    return body.str() + "    return 0;\n}\n";
}
