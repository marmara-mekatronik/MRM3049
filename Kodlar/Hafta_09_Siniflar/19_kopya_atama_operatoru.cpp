/**
 * @file 19_kopya_atama_operatoru.cpp
 * @brief Kopya atama operatörü: var olan nesneye derin kopyalama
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
        : veri(new double[diger.boyut]), boyut(diger.boyut) {
        for (int i = 0; i < boyut; ++i) veri[i] = diger.veri[i];
    }
    TelemetriTamponu& operator=(const TelemetriTamponu& diger) {
        if (this == &diger) return *this;        // 1) Kendine atama mı?
        delete[] veri;                           // 2) Eski tamponu bırak
        boyut = diger.boyut;                     // 3) Yeni yer ayır
        veri  = new double[boyut];
        for (int i = 0; i < boyut; ++i)          // 4) İçeriği kopyala
            veri[i] = diger.veri[i];
        return *this;                            // 5) Nesneyi geri ver
    }
    ~TelemetriTamponu() { delete[] veri; }

    void yaz(int i, double d) { if (i >= 0 && i < boyut) veri[i] = d; }
    double oku(int i) const   { return (i >= 0 && i < boyut) ? veri[i] : 0.0; }
    int boyutOku() const      { return boyut; }
};

int main() {
    TelemetriTamponu a(3), c(8);
    a.yaz(0, 1.5);

    c = a;                               // c zaten vardı: atama çalışır
    c.yaz(0, 7.7);
    std::cout << "a[0]=" << a.oku(0) << "  c[0]=" << c.oku(0)
              << "  c boyut=" << c.boyutOku() << "\n";

    TelemetriTamponu& takma = a;
    a = takma;                           // Kendine atama: veri korunur
    std::cout << "Kendine atama sonrasi a[0]=" << a.oku(0) << "\n";
    return 0;
}
