/**
 * @file 11_statik_sabit_ve_kimlik.cpp
 * @brief Statik sabit ve statik sayaçla otomatik kimlik numarası
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Robot {
private:
    static int sonKimlik;                // En son verilen numara
    const int kimlik;                    // Bu robotun numarası (değişmez)
    int hiz = 0;
public:
    static const int MAKS_HIZ = 100;     // Tüm robotlar için ortak sabit

    Robot() : kimlik(++sonKimlik) {}     // Önce artır, sonra numarayı al

    void hizAyarla(int hiz) {
        if (hiz > MAKS_HIZ) hiz = MAKS_HIZ;   // Parametreyi kırp
        this->hiz = hiz;                      // Sonra üyeye yaz
    }
    void yazdir() const {
        std::cout << "Robot #" << kimlik << "  hiz=" << hiz << "\n";
    }
};

int Robot::sonKimlik = 0;

int main() {
    Robot a, b;
    a.hizAyarla(40);
    b.hizAyarla(250);
    a.yazdir();
    b.yazdir();
    std::cout << "Ust sinir: " << Robot::MAKS_HIZ << "\n";
    return 0;
}
