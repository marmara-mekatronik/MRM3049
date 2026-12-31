// Kaynak: 08_dizi_ve_boyut.cpp
#include <iostream>

void yazdir(const int dizi[], int n) {     // yalnız okur
    for (int i = 0; i < n; ++i) std::cout << dizi[i] << ' ';
    std::cout << '\n';
}

void kalibre(int dizi[], int n, int ofset) {   // asıl diziyi değiştirir
    for (int i = 0; i < n; ++i) dizi[i] += ofset;
}

int main() {
    int tork[5] = {120, 145, 132, 160, 151};
    const int n = sizeof(tork) / sizeof(tork[0]);

    yazdir(tork, n);
    kalibre(tork, n, 5);
    yazdir(tork, n);
}
