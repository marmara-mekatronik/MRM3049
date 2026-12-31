// Kaynak: 01_on_degisken_sorunu.cpp
#include <iostream>

int main() {
    int s0 = 21, s1 = 22, s2 = 23, s3 = 24, s4 = 25;
    int s5 = 26, s6 = 27, s7 = 28, s8 = 29, s9 = 30;
    int toplam = s0 + s1 + s2 + s3 + s4
               + s5 + s6 + s7 + s7 + s9;    // s8 unutuldu
    std::cout << "Sensör 8: " << s8 << " C\n";
    std::cout << "Ortalama: " << toplam / 10.0 << " C\n";
}
