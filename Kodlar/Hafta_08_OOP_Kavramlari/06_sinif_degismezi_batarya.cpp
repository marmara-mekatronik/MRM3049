/**
 * @file 06_sinif_degismezi_batarya.cpp
 * @brief Sınıf değişmezi: 0 <= şarj <= kapasite koşulunu tüm metotlarda koruyan batarya modeli
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>

class Batarya {
private:
    const double kapasiteMah;           // Değişmez 1: kapasite > 0
    double sarjMah;                     // Değişmez 2: 0 <= sarj <= kapasite
public:
    explicit Batarya(double kapasite)
        : kapasiteMah(kapasite > 0 ? kapasite : 1000.0), sarjMah(0.0) {}

    void sarjEt(double mah) {
        if (mah <= 0) return;
        sarjMah += mah;
        if (sarjMah > kapasiteMah) sarjMah = kapasiteMah;   // Değişmez korunur
    }
    bool tuket(double mah) {
        if (mah <= 0 || mah > sarjMah) return false;        // Yetersiz şarj
        sarjMah -= mah;
        return true;
    }
    double sarjOku() const  { return sarjMah; }
    double yuzdeOku() const { return 100.0 * sarjMah / kapasiteMah; }  // Türetilmiş
};

int main() {
    std::cout << std::fixed << std::setprecision(1);
    Batarya lipo(2200.0);
    lipo.sarjEt(3000.0);                // Kapasiteye kırpılır
    std::cout << "Sarj: " << lipo.sarjOku() << " mAh (%"
              << lipo.yuzdeOku() << ")\n";
    lipo.tuket(550.0);
    std::cout << "Sarj: " << lipo.sarjOku() << " mAh (%"
              << lipo.yuzdeOku() << ")\n";
    if (!lipo.tuket(5000.0))
        std::cout << "Reddedildi: yetersiz sarj\n";
    return 0;
}
