/**
 * @file 22_lab_adim_1_kimlik_ve_sayac.cpp
 * @brief Laboratuvar Adım 1: statik sayaç ve otomatik kimlik numarası
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class Robot {
private:
    static int aktifSayi;                // Şu an yaşayan robot sayısı
    static int sonKimlik;                // En son verilen kimlik numarası
    const int   kimlik;
    std::string ad;

public:
    explicit Robot(const std::string& ad) : kimlik(++sonKimlik), ad(ad) {
        aktifSayi++;
    }
    ~Robot() { aktifSayi--; }

    static int aktifRobotSayisi() { return aktifSayi; }

    void yazdir() const {
        std::cout << "  #" << kimlik << " " << ad << "\n";
    }
};

int Robot::aktifSayi = 0;
int Robot::sonKimlik = 0;

int main() {
    std::cout << "Aktif: " << Robot::aktifRobotSayisi() << "\n";
    Robot r1("Kurye");
    r1.yazdir();
    {
        Robot r2("Kesif");
        r2.yazdir();
        std::cout << "Aktif: " << Robot::aktifRobotSayisi() << "\n";
    }
    std::cout << "Aktif: " << Robot::aktifRobotSayisi() << "\n";
    return 0;
}
