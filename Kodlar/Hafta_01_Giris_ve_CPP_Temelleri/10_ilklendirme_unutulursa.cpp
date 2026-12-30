// Kaynak: 10_ilklendirme_unutulursa.cpp
#include <iostream>

int main() {
    int sayac;  // İlk değer yok: içeriği belirsiz (çöp değer).

    // Bu haliyle okumak tanımsız davranıştır.
    // std::cout << sayac << "\n";  // Hata: ilk değer verilmedi.

    sayac = 0;  // Önce değer verilir, sonra okunur.
    std::cout << sayac << "\n";

    int adet{1};  // En iyisi: tanımlarken değer vermek.
    std::cout << adet << "\n";
}
