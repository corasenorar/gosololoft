#include <string>
#include <vector>

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

extern "C" int verdant_grove();
extern "C" void placid_kite();
extern "C" void clever_ember();
extern "C" void prime_haven();

int main() {
    shift_right();
    count_vowels();
    placid_kite();
    clever_ember();
    prime_haven();
    return verdant_grove();
}
