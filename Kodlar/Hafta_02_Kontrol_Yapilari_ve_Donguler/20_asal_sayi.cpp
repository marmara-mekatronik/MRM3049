// Kaynak: 20_asal_sayi.cpp
#include <iostream>

int main() {
    int sayi = 0;
    if (!(std::cin >> sayi)) {
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    bool asal = sayi > 1;       // 1 ve küçükleri asal değil
    int deneme = 0;

    // i <= sayi / i : karekök sınırı (i * i yazılsaydı taşabilirdi)
    for (int i = 2; asal && i <= sayi / i; ++i) {
        ++deneme;
        if (sayi % i == 0) asal = false;    // bölen bulundu
    }
    std::cout << sayi << (asal ? " asal" : " asal değil")
              << ", deneme: " << deneme << '\n';
}
