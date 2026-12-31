// Kaynak: 28_lab_adim_1_kademe_secimi.cpp
#include <iostream>

int main() {
    int pwm = 0;                // motor gücü (0-255)
    char komut = ' ';
    while (std::cin >> komut) {
        switch (komut) {
            case '0': pwm = 0;   break;
            case '1': pwm = 85;  break;
            case '2': pwm = 170; break;
            case '3': pwm = 255; break;
            default: std::cout << "Bilinmeyen komut\n";
        }
        std::cout << "Komut " << komut << " -> PWM " << pwm << '\n';
    }
}
