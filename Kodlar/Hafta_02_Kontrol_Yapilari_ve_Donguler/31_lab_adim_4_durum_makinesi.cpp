// Kaynak: 31_lab_adim_4_durum_makinesi.cpp
#include <iostream>

int main() {
    const int BEKLEME = 0, CALISMA = 1, ACIL = 2;
    int pwm = 0;                // motor gücü (0-255)
    int durum = BEKLEME;
    char komut = ' ';
    double sicaklik = 0.0;      // C
    double basinc = 0.0;        // bar
    while (std::cin >> komut >> sicaklik >> basinc) {
        bool kritik = sicaklik > 80 || basinc > 6.0;
        if (komut == 'x' || kritik) durum = ACIL;   // her durumdan
        switch (durum) {
            case BEKLEME:
            case CALISMA:
                switch (komut) {
                    case '0': pwm = 0;   durum = BEKLEME; break;
                    case '1': pwm = 85;  durum = CALISMA; break;
                    case '2': pwm = 170; durum = CALISMA; break;
                    case '3': pwm = 255; durum = CALISMA; break;
                    case '-': case 'r': case 'x': break;    // PWM aynı
                    default: std::cout << "Bilinmeyen komut\n";
                }
                break;
            case ACIL:
                pwm = 0;
                if (komut == 'r' && !kritik) durum = BEKLEME;
                break;
        }
        std::cout << komut << " " << sicaklik << " C "
                  << basinc << " bar: ";
        if (durum == BEKLEME)      std::cout << "BEKLEME";
        else if (durum == CALISMA) std::cout << "ÇALIŞMA";
        else                       std::cout << "ACİL DURUŞ";
        std::cout << ", PWM " << pwm;
        if (!kritik && (sicaklik > 70 || basinc > 5.0))
            std::cout << " (UYARI)";
        std::cout << '\n';
    }
}
