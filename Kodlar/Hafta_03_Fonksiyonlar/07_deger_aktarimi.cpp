// Kaynak: 07_deger_aktarimi.cpp
#include <iostream>

void durdur(int pwm) {      // pwm bir kopya
    pwm = 0;
    std::cout << "durdur içinde: " << pwm << '\n';
}

int main() {
    int pwm = 170;
    durdur(pwm);
    std::cout << "main içinde: " << pwm << '\n';
}
