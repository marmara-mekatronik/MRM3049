// Kaynak: 32_lab_ek_gorev_1_yumusak_kalkis.cpp
#include <iostream>

int main() {
    const int ADIM = 50;        // bir turda en büyük artış
    int hedef = 0;
    if (!(std::cin >> hedef) || hedef < 0 || hedef > 255) {
        std::cout << "0-255 arası hedef PWM girin\n";
        return 0;
    }
    int pwm = 0;
    while (pwm < hedef) {
        pwm += ADIM;
        if (pwm > hedef) pwm = hedef;   // hedefi aşma
        std::cout << "PWM " << pwm << '\n';
    }
    std::cout << "Hedefe ulaşıldı: " << pwm << '\n';
}
