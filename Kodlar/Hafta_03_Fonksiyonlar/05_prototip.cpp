// Kaynak: 05_prototip.cpp
#include <iostream>

int pwmHesapla(double yuzde);                   // prototip
bool kritikMi(double sicaklik, double basinc);  // prototip

int main() {
    std::cout << "PWM: " << pwmHesapla(50) << '\n';
    std::cout << std::boolalpha;
    std::cout << "Kritik: " << kritikMi(72, 6.4) << '\n';
}

int pwmHesapla(double yuzde) {                  // tanım
    return yuzde * 255 / 100;
}

bool kritikMi(double sicaklik, double basinc) { // tanım
    return sicaklik > 80 || basinc > 6.0;
}
