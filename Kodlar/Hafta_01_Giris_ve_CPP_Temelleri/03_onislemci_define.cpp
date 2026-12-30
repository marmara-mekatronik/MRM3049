// Kaynak: 03_onislemci_define.cpp
#include <iostream>  // Bu dosyanın içeriği buraya eklenir.

#define TOPLAM 2 + 3  // Önişlemci TOPLAM yerine 2 + 3 yazar.

int main() {
    const int toplam{2 + 3};  // Sabitin değeri hesaplanır: 5

    // TOPLAM * 2  ->  2 + 3 * 2  ->  8
    std::cout << "Makro: " << TOPLAM * 2 << "\n";

    // toplam * 2  ->  5 * 2  ->  10
    std::cout << "const: " << toplam * 2 << "\n";
}
