// Kaynak: 06_yerel_kapsam.cpp
#include <iostream>

void kademeSec() {
    int pwm = 170;      // yalnız kademeSec içinde yaşar
    std::cout << "kademeSec içinde pwm: " << pwm << '\n';
}

int main() {
    int pwm = 0;        // aynı ad, ayrı değişken
    kademeSec();
    std::cout << "main içinde pwm: " << pwm << '\n';
}
