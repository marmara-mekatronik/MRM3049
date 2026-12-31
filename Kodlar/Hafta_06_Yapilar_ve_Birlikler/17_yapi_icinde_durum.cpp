// Kaynak: 17_yapi_icinde_durum.cpp
#include <iostream>

enum class Yon { Ileri, Geri };
struct MotorVerisi {
    int pwm;            // 0 ile 255 arası
    Yon yon;
};

const char* ad(Yon y) {
    switch (y) {        // default yok: eksik durumu derleyici bildirir
        case Yon::Ileri: return "İleri";
        case Yon::Geri:  return "Geri";
    }
    return "?";
}
void durumYazdir(const MotorVerisi& m) {
    std::cout << "PWM " << m.pwm << ", yön " << ad(m.yon) << '\n';
}

int main() {
    MotorVerisi m{180, Yon::Ileri};
    durumYazdir(m);
    m = {90, Yon::Geri};          // bütün üyeler birlikte atanır
    durumYazdir(m);
}
