#include "generator.h"
#include <charconv>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>

namespace fs = std::filesystem;
using std::string;

static uint64_t parse_number(const string &value) {
    uint64_t n;
    auto end = value.data() + value.size();
    auto result = std::from_chars(value.data(), end, n);
    if (result.ec != std::errc() || result.ptr != end)
        throw std::invalid_argument("invalid unsigned integer: " + value);
    return n;
}

int main(int argc, char **argv) try {
    uint64_t seed = 0, count = 1, depth = 3;
    string profile = "all";
    fs::path out;
    for (int i = 1; i < argc; ++i) {
        string arg = argv[i];
        if (arg == "--help" || arg == "-h") {
            std::cout
                << "smoke-gen [--seed N] [--count N --out NEW_DIR] [--depth 1..5] [--profile NAME]\n"
                << "Profiles: all run parse explore baseline layout ncc-asm";
            for (auto p : profiles)
                std::cout << ' ' << p.name;
            std::cout << '\n';
            return 0;
        }
        if (++i == argc)
            throw std::invalid_argument("missing value for " + arg);
        if (arg == "--seed")
            seed = parse_number(argv[i]);
        else if (arg == "--count")
            count = parse_number(argv[i]);
        else if (arg == "--depth")
            depth = parse_number(argv[i]);
        else if (arg == "--profile")
            profile = argv[i];
        else if (arg == "--out")
            out = argv[i];
        else
            throw std::invalid_argument("unknown option: " + arg);
    }
    if (!count || count - 1 > UINT64_MAX - seed || !depth || depth > 5)
        throw std::invalid_argument("invalid count, seed range or depth");
    std::vector<Profile> selected;
    for (auto p : profiles)
        if (profile == "baseline" && !p.parse_only && string(p.name) != "fold" &&
            string(p.name) != "narrow" && string(p.name) != "pointers")
            selected.push_back(p);
        else if ((profile == "explore" && p.explore) || profile == "all" || profile == p.name ||
            profile == (p.parse_only ? "parse" : "run"))
            selected.push_back(p);
    if (profile == "layout")
        selected.push_back({"layout", false});
    if (profile == "ncc-asm")
        selected.push_back({"ncc-asm", true});
    if (selected.empty())
        throw std::invalid_argument("unknown profile: " + profile);
    if (out.empty() && count != 1)
        throw std::invalid_argument("--count > 1 requires --out");
    if (!out.empty() && !fs::create_directories(out))
        throw std::invalid_argument("output already exists: " + out.string());

    for (uint64_t i = 0; i < count; ++i) {
        uint64_t current = seed + i;
        auto p = selected[current % selected.size()];
        auto source = Generator(current, depth).generate(p.name);
        if (out.empty())
            std::cout << source;
        else {
            string name = std::to_string(current) + "-" + p.name + ".c";
            std::ofstream file;
            file.exceptions(std::ios::badbit | std::ios::failbit);
            file.open(out / name);
            file << source;
            file.close();
            std::cout << name << '\t' << (p.parse_only ? "parse" : "run") << '\n';
        }
    }
    return 0;
} catch (const std::exception &e) {
    std::cerr << "smoke-gen: " << e.what() << '\n';
    return 1;
}
