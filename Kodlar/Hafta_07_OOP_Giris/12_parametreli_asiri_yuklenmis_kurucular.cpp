/**
 * @file 12_parametreli_asiri_yuklenmis_kurucular.cpp
 * @brief Parametreli ve aşırı yüklenmiş kurucular; kurucular arasında tekrar eden satırlar
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pin;
    int  pwm;
    bool ileriYon;
public:
    DCMotor() {                                   // (1) Varsayılan
        pin = 9;  pwm = 0;  ileriYon = true;
        std::cout << "(1) ";
    }
    DCMotor(int p) {                              // (2) Yalnızca pin
        pin = p;  pwm = 0;  ileriYon = true;      // TEKRAR
        std::cout << "(2) ";
    }
    DCMotor(int p, int hiz, bool ileri) {         // (3) Tam parametreli
        if (hiz < 0)   hiz = 0;                   // Sınır denetimi
        if (hiz > 255) hiz = 255;
        pin = p;  pwm = hiz;  ileriYon = ileri;   // TEKRAR
        std::cout << "(3) ";
    }
    void durumYazdir() {
        std::cout << "Pin " << pin << " | PWM " << pwm
                  << " | " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor a;                    a.durumYazdir();
    DCMotor b(5);                 b.durumYazdir();
    DCMotor c(6, 300, false);     c.durumYazdir();
    return 0;
}
