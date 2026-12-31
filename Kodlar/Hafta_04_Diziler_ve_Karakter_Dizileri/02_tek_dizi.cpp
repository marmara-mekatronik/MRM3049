// Kaynak: 02_tek_dizi.cpp
#include <iostream>

int main() {
    const int N = 10;                       // eleman sayısı
    int s[N] = {21, 22, 23, 24, 25, 26, 27, 28, 29, 30};

    int toplam = 0;
    for (int i = 0; i < N; ++i) {
        toplam += s[i];                     // i. eleman
    }
    std::cout << "Sensör 8: " << s[8] << " C\n";
    std::cout << "Ortalama: " << static_cast<double>(toplam) / N << " C\n";
}
