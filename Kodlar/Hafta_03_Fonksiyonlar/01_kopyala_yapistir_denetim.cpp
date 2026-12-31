// Kaynak: 01_kopyala_yapistir_denetim.cpp
#include <iostream>

int main() {
    double s1 = 45, b1 = 3.2;   // motor 1: sıcaklık, basınç
    double s2 = 72, b2 = 6.4;   // motor 2
    double s3 = 85, b3 = 4.0;   // motor 3

    std::cout << "Motor 1 (" << s1 << " C, " << b1 << " bar): ";
    if (s1 > 80 || b1 > 6.0) std::cout << "KRİTİK\n";
    else                     std::cout << "güvenli\n";

    std::cout << "Motor 2 (" << s2 << " C, " << b2 << " bar): ";
    if (s2 > 80 || b1 > 6.0) std::cout << "KRİTİK\n";   // b1 unutuldu
    else                     std::cout << "güvenli\n";

    std::cout << "Motor 3 (" << s3 << " C, " << b3 << " bar): ";
    if (s3 > 80 || b3 > 6.0) std::cout << "KRİTİK\n";
    else                     std::cout << "güvenli\n";
}
