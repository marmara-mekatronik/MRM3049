/**
 * @file 27_lab_ek_gorev_2_vector_ile_robot.cpp
 * @brief Laboratuvar Ek Görev 2: kaydı std::vector ile tutan, bellek kodu içermeyen Robot
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>
#include <vector>

class Robot {
private:
    std::string ad;
    int    hiz   = 0;
    double konum = 0.0;
    std::vector<double> kayit;           // new / delete yok

public:
    explicit Robot(const std::string& ad) : ad(ad) {}
    // Sıfır kuralı: yıkıcı, kopyalama kurucusu ve operator= yazılmadı

    Robot& hizAyarla(int hiz) { this->hiz = hiz; return *this; }
    Robot& ilerle(double sure) {
        konum += hiz * sure;
        kayit.push_back(konum);          // Yer dolarsa vector büyür
        return *this;
    }
    void yazdir() const {
        std::cout << "  " << ad << "  kayit:";
        for (double k : kayit) std::cout << " " << k;
        std::cout << "\n";
    }
};

int main() {
    Robot r1("Kurye");
    r1.hizAyarla(20).ilerle(1.0).ilerle(1.0);

    Robot r2 = r1;                       // Derin kopya kendiliğinden
    r2.hizAyarla(50).ilerle(1.0);

    r1.yazdir();
    r2.yazdir();
    return 0;
}
