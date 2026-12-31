/**
 * @file 15_uye_ilklendirme_listesi.cpp
 * @brief Üye ilklendirme listesi: const pin üyesinin kurucuda ilklendirilmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    const int pin;               // Donanım bağlantısı: ömür boyu değişmez
    int  pwm;
    bool ileriYon;
public:
    DCMotor(int p, int hiz, bool ileri)
        : pin(p), pwm(hiz), ileriYon(ileri) {   // Üye ilklendirme listesi
        if (pwm < 0)   pwm = 0;     // Gövde: üyeler hazır, yalnızca ek işler
        if (pwm > 255) pwm = 255;
    }
    void durumYazdir() {
        std::cout << "Pin " << pin << " | PWM " << pwm
                  << " | " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor sol(5, 120, true);
    DCMotor sag(6, 300, false);
    sol.durumYazdir();
    sag.durumYazdir();
    return 0;
}
