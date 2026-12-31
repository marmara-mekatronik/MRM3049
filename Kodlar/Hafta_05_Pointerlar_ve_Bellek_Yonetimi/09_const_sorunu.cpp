// Kaynak: 09_const_sorunu.cpp
#include <iostream>

void raporla(int* pwm, int n) {          // yalnız yazdırması bekleniyor
    for (int i = 0; i < n; ++i) {
        if (pwm[i] > 200) pwm[i] = 200;  // veriyi de değiştiriyor
        std::cout << pwm[i] << ' ';
    }
    std::cout << '\n';
}

int main() {
    int pwm[3] = {120, 255, 180};
    raporla(pwm, 3);
    std::cout << "main: pwm[1] = " << pwm[1] << '\n';
}
