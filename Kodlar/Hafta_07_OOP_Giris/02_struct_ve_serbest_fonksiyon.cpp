/**
 * @file 02_struct_ve_serbest_fonksiyon.cpp
 * @brief Köprü: Hafta 6 yaklaşımı ile struct verisi ve onu işleyen serbest fonksiyonlar
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

struct MotorVerisi {                     // Veri: yalnızca alanlar
    int  pwm;
    bool ileriYon;
};

// Davranış: veriyi parametre olarak alan serbest fonksiyonlar
void baslat(MotorVerisi& m, int hiz, bool ileri) {
    if (hiz < 0)   hiz = 0;              // Sınır denetimi
    if (hiz > 255) hiz = 255;
    m.pwm = hiz;
    m.ileriYon = ileri;
}

void durumYazdir(const MotorVerisi& m) {
    std::cout << "PWM: " << m.pwm
              << " | Yon: " << (m.ileriYon ? "ILERI" : "GERI") << "\n";
}

int main() {
    MotorVerisi sol;
    baslat(sol, 900, true);              // Hangi motor? -> parametre: sol
    durumYazdir(sol);
    sol.pwm = -40;                       // Fonksiyon atlanabilir: denetim yok
    durumYazdir(sol);
    return 0;
}
