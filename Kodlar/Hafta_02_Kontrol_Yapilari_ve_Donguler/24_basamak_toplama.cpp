// Kaynak: 24_basamak_toplama.cpp
#include <iostream>

int main() {
    int sayi = 4825;
    int toplam = 0;

    while (sayi > 0) {
        int rakam = sayi % 10;  // son rakam
        toplam += rakam;
        sayi /= 10;             // son rakamı at
    }
    std::cout << "Basamak toplamı: " << toplam << '\n';
}
