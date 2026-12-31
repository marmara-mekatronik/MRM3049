/**
 * @file 14_varsayilan_argumanli_kurucu.cpp
 * @brief Varsayılan argümanlar ile üç kurucunun tek kurucuya indirilmesi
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
    DCMotor(int p = 9, int hiz = 0, bool ileri = true) {   // Tek kurucu
        if (hiz < 0)   hiz = 0;
        if (hiz > 255) hiz = 255;
        pin = p;  pwm = hiz;  ileriYon = ileri;
    }
    // DCMotor() {}   // Eklenirse 'DCMotor a;' -> HATA: call to constructor
    //                // of 'DCMotor' is ambiguous
    void durumYazdir() {
        std::cout << "Pin " << pin << " | PWM " << pwm
                  << " | " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor a;                    // DCMotor(9, 0, true)
    DCMotor b(5);                 // DCMotor(5, 0, true)
    DCMotor c(6, 300, false);     // DCMotor(6, 300, false) -> PWM 255
    a.durumYazdir();
    b.durumYazdir();
    c.durumYazdir();
    return 0;
}
