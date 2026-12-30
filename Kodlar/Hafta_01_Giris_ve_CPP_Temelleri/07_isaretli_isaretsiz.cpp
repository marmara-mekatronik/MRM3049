// Kaynak: 07_isaretli_isaretsiz.cpp
#include <iostream>

int main() {
    // unsigned: işaretsiz, negatif sayı tutmaz.
    unsigned short sayac{65535};  // bu türün en büyük değeri
    std::cout << sayac << "\n";

    sayac = sayac + 1;            // Sınır aşıldı: 0'a döner.
    std::cout << sayac << "\n";

    // short (signed): işaretli, negatif sayı da tutar.
    short konum{-5};
    std::cout << konum << "\n";
    // Dikkat: int türünde taşma ise tanımsız davranıştır.
}
