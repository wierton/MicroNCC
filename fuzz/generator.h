#pragma once
#include <cstdint>
#include <random>
#include <string>
#include <vector>

struct Profile {
    const char *name;
    bool parse_only;
};

extern const std::vector<Profile> profiles;

class Generator {
  public:
    Generator(uint64_t seed, unsigned depth) : rng(seed), depth(depth) {}
    std::string generate(const std::string &profile);

  private:
    std::mt19937_64 rng;
    unsigned depth;

    unsigned below(unsigned n) { return rng() % n; }
    std::string number(unsigned bound, unsigned base = 0);
    std::string expression(unsigned level);
    std::string update(std::string op = "");
    std::string block(unsigned nesting, unsigned level = 0);
    std::string start();
    std::string integer();
    std::string control();
    std::string calls();
    std::string signed_math();
    std::string wide();
    std::string libc();
    std::string macros();
    std::string freestanding();
    std::string records();
    std::string declarators();
    std::string extensions();
};
