// Kaynak: 10_gosterici_uyeli_yapi.cpp
#include <iostream>

struct Pencere {
    const double* bas;   // başkasının dizisini gösterir
    int adet;            // kaç eleman (adet > 0)
};

double ortalama(const Pencere& p) {
    double t = 0.0;
    for (int i = 0; i < p.adet; ++i) t += p.bas[i];
    return t / p.adet;
}

int main() {
    double olcum[4] = {1.0, 2.0, 3.0, 4.0};
    const Pencere a{olcum, 2};
    const Pencere b = a;       // gösterici kopyalanır, dizi kopyalanmaz

    olcum[0] = 5.0;            // iki pencere de yeni değeri görür
    std::cout << ortalama(a) << ' ' << ortalama(b) << '\n';
}
