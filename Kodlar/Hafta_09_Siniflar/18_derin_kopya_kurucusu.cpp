/**
 * @file 18_derin_kopya_kurucusu.cpp
 * @brief Çözüm: derin kopyalama yapan kopyalama kurucusu
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class TelemetriTamponu {
private:
    double* veri;
    int     boyut;
public:
    explicit TelemetriTamponu(int n) : veri(new double[n]()), boyut(n) {}

    TelemetriTamponu(const TelemetriTamponu& diger)
        : veri(new double[diger.boyut]),         // 1) Kendine yeni yer ayır
          boyut(diger.boyut) {                   // 2) Boyutu kopyala
        for (int i = 0; i < boyut; ++i)
            veri[i] = diger.veri[i];             // 3) İçeriği tek tek kopyala
    }
    ~TelemetriTamponu() { delete[] veri; }

    void yaz(int i, double d) { if (i >= 0 && i < boyut) veri[i] = d; }
    double oku(int i) const   { return (i >= 0 && i < boyut) ? veri[i] : 0.0; }
};

int main() {
    TelemetriTamponu a(3);
    a.yaz(0, 1.5);

    TelemetriTamponu b = a;              // Artık bizim kurucumuz çalışır
    b.yaz(0, 9.9);

    std::cout << "a[0] = " << a.oku(0) << "\n";
    std::cout << "b[0] = " << b.oku(0) << "\n";
    return 0;                            // Her nesne kendi tamponunu siler
}
