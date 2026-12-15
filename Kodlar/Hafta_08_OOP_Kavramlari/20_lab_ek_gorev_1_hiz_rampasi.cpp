/**
 * @file 20_lab_ek_gorev_1_hiz_rampasi.cpp
 * @brief Ek Görev 1: değişim hızı sınırlayıcı (slew-rate limiter) ile kapsüllenmiş motor hız rampası
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class HizRampasi {
private:
    const double maksHiz;               // |hedef| <= maksHiz
    const double maksDegisim;           // Periyot başına en büyük değişim
    double hedef, anlik;                // Değişmez: |anlik| <= maksHiz
public:
    HizRampasi(double vMaks, double dvMaks)
        : maksHiz(vMaks), maksDegisim(dvMaks), hedef(0.0), anlik(0.0) {}

    void hedefAyarla(double v) {        // Kırpma stratejisi
        if (v >  maksHiz) v =  maksHiz;
        if (v < -maksHiz) v = -maksHiz;
        hedef = v;
    }
    double guncelle() {                 // Her kontrol periyodunda bir kez çağrılır
        double fark = hedef - anlik;
        if (fark >  maksDegisim) fark =  maksDegisim;
        if (fark < -maksDegisim) fark = -maksDegisim;
        anlik += fark;
        return anlik;
    }
    double hedefOku() const   { return hedef; }
    double anlikOku() const   { return anlik; }
    bool   hedefte() const    { return anlik == hedef; }
};

int main() {
    HizRampasi ramp(100.0, 30.0);       // %100 tepe, periyot başına en fazla %30
    ramp.hedefAyarla(150.0);            // 100'e kırpılır
    std::cout << "Hedef: " << ramp.hedefOku() << "\n";
    while (!ramp.hedefte())
        std::cout << "  " << ramp.guncelle();
    std::cout << "\n";

    ramp.hedefAyarla(-40.0);            // Yön değişimi de rampalıdır
    while (!ramp.hedefte())
        std::cout << "  " << ramp.guncelle();
    std::cout << "\n";
    return 0;
}
