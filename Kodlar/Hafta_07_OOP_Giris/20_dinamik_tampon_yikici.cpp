/**
 * @file 20_dinamik_tampon_yikici.cpp
 * @brief Kurucuda new[], yıkıcıda delete[]: kaynak yönetiminin nesne ömrüne bağlanması (RAII)
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class TelemetriTamponu {
private:
    double* veri;          // Öbekte (heap) ayrılan tampon
    int     kapasite;
    int     adet;
public:
    explicit TelemetriTamponu(int n)
        : veri(new double[n]), kapasite(n), adet(0) {
        std::cout << "[Kurucu] " << kapasite << " elemanlik tampon ayrildi\n";
    }
    ~TelemetriTamponu() {
        delete[] veri;     // Kaynak, nesneyle birlikte iade edilir
        std::cout << "[Yikici] Tampon serbest birakildi\n";
    }
    void ekle(double olcum) {
        if (adet < kapasite) veri[adet++] = olcum;
    }
    double ortalama() {
        double t = 0.0;
        for (int i = 0; i < adet; ++i) t += veri[i];
        return adet ? t / adet : 0.0;
    }
};

int main() {
    TelemetriTamponu akimLog(100);
    akimLog.ekle(3.1);
    akimLog.ekle(3.3);
    akimLog.ekle(3.2);
    std::cout << "Ortalama akim: " << akimLog.ortalama() << " A\n";
    return 0;              // delete[] çağrısı yazılmadan bellek temizlenir
}
