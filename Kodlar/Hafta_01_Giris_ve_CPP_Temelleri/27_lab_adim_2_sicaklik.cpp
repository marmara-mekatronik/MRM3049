// Kaynak: 27_lab_adim_2_sicaklik.cpp
#include <iomanip>
#include <iostream>

int main() {
    const double VREF{5.0};           // ADC referans gerilimi (V)
    const int ADC_MAKS{1023};         // 10 bit: en büyük ham sayı
    const double LM35_KATSAYI{0.010}; // LM35: 1 C için 0.010 V

    int ham0{51};                     // K0: LM35'ten gelen sayı
    // Önce double yap; yoksa tam sayı bölmesi kesri atar.
    double v0{static_cast<double>(ham0) / ADC_MAKS * VREF};

    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Ham: " << ham0 << '\n';
    std::cout << "Gerilim: " << v0 << " V\n";
    std::cout << std::setprecision(2); // sıcaklık: 2 basamak
    std::cout << "Sıcaklık: " << v0 / LM35_KATSAYI << " C\n";
}
