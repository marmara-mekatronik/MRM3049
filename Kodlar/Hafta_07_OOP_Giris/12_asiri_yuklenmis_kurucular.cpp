/**
 * @file 12_asiri_yuklenmis_kurucular.cpp
 * @brief Parametreli ve aşırı yüklenmiş kurucular (constructor overloading)
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pwmPini;
    int  pwm;
    bool ileriYon;
public:
    DCMotor() {                                   // (1) Varsayılan
        pwmPini = 9;  pwm = 0;  ileriYon = true;
        std::cout << "(1) Varsayilan kurucu      | ";
    }
    DCMotor(int pin) {                            // (2) Tek parametreli
        pwmPini = pin;  pwm = 0;  ileriYon = true;
        std::cout << "(2) Pin kurucusu           | ";
    }
    DCMotor(int pin, int baslangicPwm, bool ileri) {  // (3) Tam parametreli
        pwmPini = pin;  pwm = baslangicPwm;  ileriYon = ileri;
        std::cout << "(3) Tam parametreli kurucu | ";
    }
    void yazdir() {
        std::cout << "Pin=" << pwmPini << " PWM=" << pwm
                  << " Yon=" << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor a;                  a.yazdir();
    DCMotor b(5);               b.yazdir();
    DCMotor c(6, 180, false);   c.yazdir();
    return 0;
}
