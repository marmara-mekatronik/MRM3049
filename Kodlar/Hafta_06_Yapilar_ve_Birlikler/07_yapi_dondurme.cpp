// Kaynak: 07_yapi_dondurme.cpp
#include <iostream>

struct Ozet {
    double ortalama;
    double enYuksek;
};

// Ön koşul: n > 0
Ozet ozetle(const double dizi[], int n) {
    double toplam = 0.0;
    double enb = dizi[0];
    for (int i = 0; i < n; ++i) {
        toplam += dizi[i];
        if (dizi[i] > enb) enb = dizi[i];
    }
    return {toplam / n, enb};     // iki değer tek yapıda döner
}

int main() {
    const double gerilim[4] = {1.5, 3.0, 2.5, 2.0};
    const Ozet o = ozetle(gerilim, 4);
    std::cout << "Ortalama " << o.ortalama << " V, en yüksek "
              << o.enYuksek << " V\n";
}
