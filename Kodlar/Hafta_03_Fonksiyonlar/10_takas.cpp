// Kaynak: 10_takas.cpp
#include <iostream>

void takas(int& a, int& b) {
    int gecici = a;     // a'nın eski değerini sakla
    a = b;
    b = gecici;
}

int main() {
    int sol = 170, sag = 85;    // tekerlek PWM değerleri
    takas(sol, sag);
    std::cout << "sol: " << sol << ", sag: " << sag << '\n';
}
