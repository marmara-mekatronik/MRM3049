// Kaynak: 29_lab_adim_4_girdi_denetimi.cpp
#include <iomanip>
#include <iostream>

int main() {
    const double VREF{5.0};           // ADC referans gerilimi (V)
    const int ADC_MAKS{1023};         // 10 bit: en büyük ham sayı
    const double LM35_KATSAYI{0.010}; // LM35: 1 C için 0.010 V

    int ham0{0};                      // K0: LM35, klavyeden okunur
    std::cin >> ham0;                 // harf gelirse okuma bozulur
    if (std::cin.fail() || ham0 < 0 || ham0 > ADC_MAKS) {
        std::cerr << "[HATA]: 0-1023 arası tam sayı girin!\n";
        return 1;                     // tablo yazılmadan çık
    }
    int ham1{72};                     // K1: ikinci LM35
    int ham2{512};                    // K2: 270 derece potansiyometre
    // Önce double yap; yoksa tam sayı bölmesi kesri atar.
    double v0{static_cast<double>(ham0) / ADC_MAKS * VREF};
    double v1{static_cast<double>(ham1) / ADC_MAKS * VREF};
    double v2{static_cast<double>(ham2) / ADC_MAKS * VREF};

    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Kanal Ham Gerilim Fiziksel Birim\n";
    std::cout << std::left << std::setw(5) << "K0" << std::right
              << std::setw(4) << ham0 << std::setprecision(3)
              << std::setw(8) << v0 << std::setprecision(2)
              << std::setw(9) << v0 / LM35_KATSAYI << " C\n";
    std::cout << std::left << std::setw(5) << "K1" << std::right
              << std::setw(4) << ham1 << std::setprecision(3)
              << std::setw(8) << v1 << std::setprecision(2)
              << std::setw(9) << v1 / LM35_KATSAYI << " C\n";
    std::cout << std::left << std::setw(5) << "K2" << std::right
              << std::setw(4) << ham2 << std::setprecision(3)
              << std::setw(8) << v2 << std::setprecision(2)
              << std::setw(9) << v2 / VREF * 270 << " derece\n";
}
