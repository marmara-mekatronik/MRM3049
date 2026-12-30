// Kaynak: 11_const_sabitler.cpp
#include <iostream>

int main() {
    const double VREF{5.0};    // referans gerilimi (V)
    const int ADC_MAKS{1023};  // 10 bit ADC'nin en büyük değeri
    // VREF = 3.3;  // Hata: const değişkene atama yapılamaz.

    // ADC'deki 1 basamağın karşılığı olan gerilim
    const double adimGerilimi{VREF / ADC_MAKS};
    std::cout << "Adım gerilimi: " << adimGerilimi << " V\n";
}
