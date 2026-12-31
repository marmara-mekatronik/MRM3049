// Kaynak: 21_motor_modul/main.cpp
#include <iostream>
#include "motor.h"
#include "rapor.h"      // o da motor.h'yi dahil eder

int main() {
    int durum = BEKLEME, pwm = 0;
    char komut = ' ';
    double sicaklik = 0.0, basinc = 0.0;    // C, bar

    while (std::cin >> komut >> sicaklik >> basinc) {
        gecisYap(durum, pwm, komut, kritikMi(sicaklik, basinc));
        raporYaz(komut, sicaklik, basinc, durum, pwm);
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}
