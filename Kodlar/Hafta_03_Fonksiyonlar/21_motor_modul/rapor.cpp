// Kaynak: 21_motor_modul/rapor.cpp
#include <iostream>
#include "rapor.h"

void raporYaz(char komut, double sicaklik, double basinc,
              int durum, int pwm) {
    std::cout << komut << " " << sicaklik << " C "
              << basinc << " bar: ";
    if (durum == BEKLEME)      std::cout << "BEKLEME";
    else if (durum == CALISMA) std::cout << "ÇALIŞMA";
    else                       std::cout << "ACİL DURUŞ";
    std::cout << ", PWM " << pwm;
    if (!kritikMi(sicaklik, basinc) && (sicaklik > 70 || basinc > 5.0))
        std::cout << " (UYARI)";
    std::cout << '\n';
}
