// Kaynak: 05_gosterici_aritmetigi.cpp
#include <iostream>

int main() {
    int adc[4] = {512, 620, 715, 804};
    int* p = adc;                      // adc[0]'ın adresi

    std::cout << *p << ' ' << *(p + 2) << '\n';
    ++p;                               // adc[1]
    std::cout << *p << '\n';
    p += 2;                            // adc[3]
    std::cout << *p << '\n';
    --p;                               // adc[2]
    std::cout << *p << '\n';
    std::cout << *p + 1 << ' ' << *(p + 1) << '\n';
}
