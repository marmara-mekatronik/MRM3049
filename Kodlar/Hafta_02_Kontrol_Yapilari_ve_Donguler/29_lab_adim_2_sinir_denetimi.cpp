// Kaynak: 29_lab_adim_2_sinir_denetimi.cpp
#include <iostream>

int main() {
    int pwm = 0;                // motor gücü (0-255)
    char komut = ' ';
    double sicaklik = 0.0;      // C
    double basinc = 0.0;        // bar
    while (std::cin >> komut >> sicaklik >> basinc) {
        switch (komut) {
            case '0': pwm = 0;   break;
            case '1': pwm = 85;  break;
            case '2': pwm = 170; break;
            case '3': pwm = 255; break;
            case '-': case 'r': case 'x': break;    // PWM aynı
            default: std::cout << "Bilinmeyen komut\n";
        }
        std::cout << komut << " " << sicaklik << " C "
                  << basinc << " bar: ";
        if (sicaklik > 80 || basinc > 6.0) {
            pwm = 0;
            std::cout << "KRİTİK";
        } else if (sicaklik > 70 || basinc > 5.0) {
            std::cout << "UYARI";
        } else {
            std::cout << "NORMAL";
        }
        std::cout << ", PWM " << pwm << '\n';
    }
}
