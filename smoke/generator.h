#pragma once
#include <cstdint>
#include <iosfwd>
#include <random>
#include <string>
#include <utility>
#include <vector>

struct Profile {
    const char *name;
    bool parse_only;
    bool explore = false;
};

extern const std::vector<Profile> profiles;

class Generator {
    using Text = std::string;
    using List = std::vector<Text>;
    struct Signature {
        Text name;
        unsigned arity;
    };

    std::mt19937_64 rng;
    unsigned depth;
    unsigned serial = 0;
    bool wide = false, sign = false, hosted = false;
    Text type, suffix;
    List variables; // Only initialized and writable variables in the current scope.
    std::vector<Signature> functions; // Earlier pure functions, never the function being defined.

    unsigned below(unsigned n) { return rng() % n; }
    bool coin() { return below(2); }
    Text number(unsigned bound, unsigned base = 0);
    Text fresh(const Text &prefix);
    Text choice(const List &items);
    void shuffle(List &items);
    Text literal();
    Text folding();
    Text narrowing();
    Text pointers();
    Text layout();
    Text mixedTree(const List &names, unsigned level);
    std::pair<Text, Text> precedencePair(const List &names);
    Text sequencedUpdates(const List &names);
    Text nestedCall(const List &names, List &functions, std::ostringstream &helpers);
    Text interactions(const Text &profile);
    Text expression(unsigned level);
    Text call(const Signature &function, unsigned level);
    Text update();
    Text block(unsigned nesting);
    Text sequence(unsigned nesting, unsigned count);
    Text local();
    Text observe(const Text &value);
    Text helper(Text &prototype);
    Text macro_header();
    Text library_block();
    Text records();
    Text declarators();
    Text extensions(bool ncc_only = false);

  public:
    Generator(uint64_t seed, unsigned depth) : rng(seed), depth(depth) {}
    Text generate(const Text &profile);
};
