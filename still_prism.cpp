#include "still_prism.h"

namespace still_prism {

void decode_nested_string() {
    std::string encoded = "3[a2[c]]b";
    std::vector<int> counts;
    std::vector<std::string> saved;
    std::string current;
    int repeat = 0;
    for (char ch : encoded) {
        if (ch >= '0' && ch <= '9') repeat = repeat * 10 + (ch - '0');
        else if (ch == '[') { counts.push_back(repeat); saved.push_back(current); current.clear(); repeat = 0; }
        else if (ch == ']') {
            std::string piece = current;
            current = saved.back(); saved.pop_back();
            for (int k = counts.back(); k > 0; --k) current += piece;
            counts.pop_back();
        } else current += ch;
    }
    int result = static_cast<int>(current.size());
    (void)result;
}

void raise_modular_power() {
    long long base = 3, exponent = 200, modulus = 1000003;
    long long result = 1 % modulus;
    base %= modulus;
    while (exponent > 0) {
        if (exponent & 1) result = result * base % modulus;
        base = base * base % modulus;
        exponent >>= 1;
    }
    (void)result;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

}
