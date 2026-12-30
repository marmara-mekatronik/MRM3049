// Kaynak: 26_lab_adim_1_ham_gerilim.cpp
#include <iostream>

int main() {
    const double VREF{5.0};           // ADC referans gerilimi (V)
    const int ADC_MAKS{1023};         // 10 bit: en büyük ham sayı

    int ham0{51};                     // K0: LM35'ten gelen sayı
    // Önce double yap; yoksa tam sayı bölmesi kesri atar.
    double v0{static_cast<double>(ham0) / ADC_MAKS * VREF};

    std::cout << "Ham: " << ham0 << '\n';
    std::cout << "Gerilim: " << v0 << " V\n";
}
