// Kaynak: 31_lab_ek_gorev_2_ortalama.cpp
#include <iomanip>
#include <iostream>

int main() {
    const double VREF{5.0};
    const int ADC_MAKS{1023};
    const double LM35_KATSAYI{0.010};
    int ham0{51};                           // K0 kanalı
    int ham1{72};                           // K1 kanalı

    int ortTam{(ham0 + ham1) / 2};          // int / int: kesir atılır
    double ortKesirli{(ham0 + ham1) / 2.0}; // 2.0 double: kesir kalır

    // Her ortalamayı önce gerilime, sonra sıcaklığa çevir.
    double vTam{static_cast<double>(ortTam) / ADC_MAKS * VREF};
    double vKesirli{ortKesirli / ADC_MAKS * VREF};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << ortTam << " -> " << vTam / LM35_KATSAYI << " C\n";
    std::cout << std::setprecision(1) << ortKesirli << " -> ";
    std::cout << std::setprecision(2);
    std::cout << vKesirli / LM35_KATSAYI << " C\n";

    // Fark, K1 ile K0 sıcaklıkları arasındadır: 35.19 - 24.93.
    // Yukarıdaki iki ortalamanın farkı DEĞİLDİR.
    double v0{static_cast<double>(ham0) / ADC_MAKS * VREF};
    double v1{static_cast<double>(ham1) / ADC_MAKS * VREF};
    std::cout << "Fark: " << (v1 - v0) / LM35_KATSAYI << " C\n";
}
