// Kaynak: 23_istatistik_bitis_degeri.cpp
#include <iostream>

int main() {
    int sayi = 0, adet = 0;
    int enBuyuk = 0, enKucuk = 0;
    long long toplam = 0;       // toplam int sınırını aşabilir

    // 0 (bitiş değeri), negatif sayı, harf ya da girdi sonu durdurur
    while (std::cin >> sayi && sayi > 0) {
        if (adet == 0 || sayi > enBuyuk) enBuyuk = sayi;
        if (adet == 0 || sayi < enKucuk) enKucuk = sayi;
        toplam += sayi;
        ++adet;
    }
    if (adet == 0) {            // sıfıra bölmeyi önle
        std::cout << "Geçerli veri yok\n";
        return 0;
    }
    std::cout << "Adet: " << adet << '\n';
    std::cout << "En büyük: " << enBuyuk << '\n';
    std::cout << "En küçük: " << enKucuk << '\n';
    std::cout << "Ortalama: "
              << static_cast<double>(toplam) / adet << '\n';
}
