// Kaynak: 21_motor_modul/motor.cpp
#include <iostream>
#include "motor.h"

bool kritikMi(double sicaklik, double basinc) {
    return sicaklik > 80 || basinc > 6.0;
}

void gecisYap(int& durum, int& pwm, char komut, bool kritik) {
    if (komut == 'x' || kritik) durum = ACIL;   // her durumdan
    if (durum == ACIL) {
        pwm = 0;
        if (komut == 'r' && !kritik) durum = BEKLEME;
        return;
    }
    switch (komut) {
        case '0': pwm = 0;   durum = BEKLEME; break;
        case '1': pwm = 85;  durum = CALISMA; break;
        case '2': pwm = 170; durum = CALISMA; break;
        case '3': pwm = 255; durum = CALISMA; break;
        case '-': case 'r': break;              // PWM aynı
        default: std::cout << "Bilinmeyen komut\n";
    }
}
