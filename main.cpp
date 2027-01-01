#include "still_prism.h"

extern "C" int frost_prism();
extern "C" void ivory_canyon();
extern "C" void serene_delta();
extern "C" void serene_summit();

int main() {
    still_prism::decode_nested_string();
    still_prism::count_spaces();
    ivory_canyon();
    serene_delta();
    serene_summit();
    return frost_prism();
}
