/**
 * @file 16_sig_kopya_paylasilan_tampon.cpp
 * @brief Sorun: sığ kopyada iki nesne aynı tamponu paylaşır
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class TelemetriTamponu {
private:
    double* veri;                        // Öbekteki dizinin ADRESİ
    int     boyut;
public:
    explicit TelemetriTamponu(int n) : veri(new double[n]()), boyut(n) {}
    // Yıkıcı bu dosyada bilerek yazılmadı; nedeni bir sonraki örnektedir.

    void yaz(int i, double d) { if (i >= 0 && i < boyut) veri[i] = d; }
    double oku(int i) const   { return (i >= 0 && i < boyut) ? veri[i] : 0.0; }
};

int main() {
    TelemetriTamponu a(3);
    a.yaz(0, 1.5);

    TelemetriTamponu b = a;              // Derleyicinin ürettiği kopyalama
    b.yaz(0, 9.9);                       // Yalnızca b'yi değiştirmek istiyoruz

    std::cout << "a[0] = " << a.oku(0) << "\n";
    std::cout << "b[0] = " << b.oku(0) << "\n";
    return 0;
}
