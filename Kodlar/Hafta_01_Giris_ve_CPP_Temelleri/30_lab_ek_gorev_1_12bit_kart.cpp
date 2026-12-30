// Kaynak: 30_lab_ek_gorev_1_12bit_kart.cpp
#include <iomanip>
#include <iostream>

int main() {
    const double LM35_KATSAYI{0.010};  // LM35: 1 C için 0.010 V

    // Birinci kart: 10 bit ADC, 5.0 V referans
    const double VREF_10{5.0};
    const int ADC_MAKS_10{1023};
    int ham10{51};

    // İkinci kart: 12 bit ADC, 3.3 V referans
    const double VREF_12{3.3};
    const int ADC_MAKS_12{4095};
    int ham12{310};

    double v10{static_cast<double>(ham10) / ADC_MAKS_10 * VREF_10};
    double v12{static_cast<double>(ham12) / ADC_MAKS_12 * VREF_12};

    // Adım gerilimi: ham sayı 1 artınca gerilim kaç mV artar?
    double adim10{VREF_10 / ADC_MAKS_10 * 1000.0};
    double adim12{VREF_12 / ADC_MAKS_12 * 1000.0};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "10 bit: " << v10 / LM35_KATSAYI << " C, adım "
              << adim10 << " mV\n";
    std::cout << "12 bit: " << v12 / LM35_KATSAYI << " C, adım "
              << adim12 << " mV\n";
}
