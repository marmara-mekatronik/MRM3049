/**
 * @file 23_lab_adim_2_zincirleme_hareket.cpp
 * @brief Laboratuvar Adım 2: this ile zincirlenebilir hareket komutları
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class Robot {
private:
    static int aktifSayi;
    static int sonKimlik;
    const int   kimlik;
    std::string ad;
    int    hiz   = 0;                    // cm/s
    double konum = 0.0;                  // cm

public:
    static const int MAKS_HIZ = 50;      // Tüm robotların ortak sınırı (cm/s)

    explicit Robot(const std::string& ad) : kimlik(++sonKimlik), ad(ad) {
        aktifSayi++;
    }
    ~Robot() { aktifSayi--; }

    static int aktifRobotSayisi() { return aktifSayi; }

    Robot& hizAyarla(int hiz) {
        if (hiz < 0)        hiz = 0;
        if (hiz > MAKS_HIZ) hiz = MAKS_HIZ;
        this->hiz = hiz;
        return *this;
    }
    Robot& ilerle(double sure) {
        konum += hiz * sure;             // yol = hız x süre
        return *this;
    }
    void yazdir() const {
        std::cout << "  #" << kimlik << " " << ad << "  hiz=" << hiz
                  << " cm/s  konum=" << konum << " cm\n";
    }
};

int Robot::aktifSayi = 0;
int Robot::sonKimlik = 0;

int main() {
    Robot r1("Kurye");
    r1.hizAyarla(20).ilerle(0.5).yazdir();
    r1.hizAyarla(90).ilerle(2.0).yazdir();
    return 0;
}
