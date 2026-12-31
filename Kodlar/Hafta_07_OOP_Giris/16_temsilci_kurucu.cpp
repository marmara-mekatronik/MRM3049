/**
 * @file 16_temsilci_kurucu.cpp
 * @brief Temsilci kurucu (C++11): ilklendirme ve doğrulamanın tek bir hedef kurucuda toplanması
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    const int pin;
    int  pwm;
    bool ileriYon;
public:
    DCMotor(int p, int hiz, bool ileri)              // Hedef kurucu
        : pin(p), pwm(hiz), ileriYon(ileri) {
        if (pwm < 0)   pwm = 0;                      // Doğrulama tek yerde
        if (pwm > 255) pwm = 255;
        std::cout << "  [Hedef] pin " << pin << ", PWM " << pwm
                  << (ileriYon ? ", ILERI" : ", GERI") << "\n";
    }
    DCMotor(int p) : DCMotor(p, 0, true) {           // Temsilci kurucu
        std::cout << "  [Temsilci] durgun baslatildi\n";
    }
    DCMotor() : DCMotor(9) {                         // Zincir: () -> (9)
        std::cout << "  [Temsilci] varsayilan pin\n";
    }
};

int main() {
    std::cout << "DCMotor a(6, 300, false);\n";
    DCMotor a(6, 300, false);
    std::cout << "DCMotor b(5);\n";
    DCMotor b(5);
    std::cout << "DCMotor c;\n";
    DCMotor c;
    return 0;
}
