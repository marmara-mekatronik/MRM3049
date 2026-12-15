/**
 * @file 12_fonksiyondan_nesne_dondurme.cpp
 * @brief Fonksiyondan nesne döndürme: iki noktalı sensör kalibrasyonu ve yerel nesneye referans döndürme hatası
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>
#include <string>

class KalibrasyonKaydi {
private:
    std::string sensorAdi;
    double kazanc, ofset;                       // y = kazanc * x + ofset
public:
    KalibrasyonKaydi(const std::string& ad, double k, double o)
        : sensorAdi(ad), kazanc(k), ofset(o) {}

    double uygula(double ham) const { return kazanc * ham + ofset; }
    void yazdir() const {
        std::cout << sensorAdi << ": y = " << kazanc << " x + (" << ofset << ")\n";
    }
};

// İki referans noktasından doğrusal kalibrasyon: nesneyi değerle döndürür
KalibrasyonKaydi ikiNoktaKalibrasyonu(const std::string& ad,
                                      double ham1, double gercek1,
                                      double ham2, double gercek2) {
    double k = (gercek2 - gercek1) / (ham2 - ham1);
    double o = gercek1 - k * ham1;
    return KalibrasyonKaydi(ad, k, o);          // Kopya atlanır (copy elision)
}

// const KalibrasyonKaydi& hataliFabrika() {
//     KalibrasyonKaydi yerel("X", 1.0, 0.0);
//     return yerel;   // UYARI: reference to stack memory ... returned
// }

int main() {
    std::cout << std::fixed << std::setprecision(3);
    KalibrasyonKaydi basinc = ikiNoktaKalibrasyonu("MPX5700", 41, 0.0, 962, 700.0);
    basinc.yazdir();
    std::cout << "ADC 500 -> " << basinc.uygula(500) << " kPa\n";
    return 0;
}
