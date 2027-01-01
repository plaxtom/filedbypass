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

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

}
