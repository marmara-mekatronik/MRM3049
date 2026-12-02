/**
 * @file 01_struct_ile_gecersiz_durum.cpp
 * @brief Motivasyon: public üyeli struct ile geçersiz donanım durumunun engellenememesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

struct MotorVerisi {       // Hafta 6 yaklaşımı: tüm üyeler public
    int  pwmGorevOrani;    // Geçerli aralık: 0 - 255
    bool ileriYon;
};

int main() {
    MotorVerisi m{120, true};
    m.pwmGorevOrani = 900;   // Derleyici engellemez: aralık dışı değer
    m.pwmGorevOrani = -40;   // Fiziksel karşılığı olmayan değer

    std::cout << "PWM gorev orani: " << m.pwmGorevOrani << "\n";
    return 0;
}
