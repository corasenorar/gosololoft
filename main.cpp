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

void fibonacci_step() {
    int f0 = 0, f1 = 1;
    for (int i = 0; i < 10; ++i) {
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)f1;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

extern "C" int verdant_grove();
extern "C" void eager_bridge();
extern "C" void gentle_harbor();

int main() {
    shift_right();
    count_vowels();
    fibonacci_step();
    square_value();
    eager_bridge();
    gentle_harbor();
    return verdant_grove();
}
