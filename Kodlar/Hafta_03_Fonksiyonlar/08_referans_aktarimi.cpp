// Kaynak: 08_referans_aktarimi.cpp
#include <iostream>

void durdur(int& pwm) {     // main'deki değişkene ikinci ad
    pwm = 0;
    std::cout << "durdur içinde: " << pwm << '\n';
}

int main() {
    int pwm = 170;
    durdur(pwm);            // çağrı aynı görünür
    std::cout << "main içinde: " << pwm << '\n';
}
