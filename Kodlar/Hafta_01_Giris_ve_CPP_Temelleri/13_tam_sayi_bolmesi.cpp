// Kaynak: 13_tam_sayi_bolmesi.cpp
#include <iostream>

int main() {
    int ham{51};  // ADC'den okunan ham değer

    // İki tam sayı bölünürse sonuç da tam sayıdır.
    // 51 / 1023 -> 0, sonra 0 * 5.0 -> 0
    double gerilim{ham / 1023 * 5.0};

    std::cout << "Gerilim: " << gerilim << " V\n";
}
