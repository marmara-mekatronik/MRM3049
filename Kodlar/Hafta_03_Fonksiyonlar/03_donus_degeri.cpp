// Kaynak: 03_donus_degeri.cpp
#include <iostream>

// yüzde (0-100) -> PWM (0-255)
int pwmHesapla(double yuzde) {
    return yuzde * 255 / 100;   // sonuç int'e çevrilir
}

int main() {
    int pwm = pwmHesapla(50);                  // 1) saklanır
    std::cout << "PWM: " << pwm << '\n';

    int toplam = pwmHesapla(20) + pwmHesapla(40);   // 2) ifadede
    std::cout << "Toplam: " << toplam << '\n';

    pwmHesapla(75);                            // 3) sonuç kaybolur
}
