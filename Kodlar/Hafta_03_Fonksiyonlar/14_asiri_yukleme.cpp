// Kaynak: 14_asiri_yukleme.cpp
#include <iostream>

void yazdir(int pwm) {
    std::cout << "PWM: " << pwm << '\n';
}
void yazdir(double sicaklik) {
    std::cout << "Sıcaklık: " << sicaklik << " C\n";
}
void yazdir(int pwm, double sicaklik) {
    yazdir(pwm);
    yazdir(sicaklik);
}
// int yazdir(int pwm);     // HATA: yalnız dönüş tipi farklı

int main() {
    yazdir(170);            // yazdir(int)
    yazdir(45.5);           // yazdir(double)
    yazdir(85, 60.0);       // yazdir(int, double)
}
