// Kaynak: 16_ic_ice_sensor_matrisi.cpp
#include <iomanip>
#include <iostream>

int main() {
    // 3 satır x 4 sütunluk sensör ızgarası
    for (int i = 0; i < 3; ++i) {           // dış döngü: satır
        for (int j = 0; j < 4; ++j) {       // iç döngü: sütun
            int okuma = (i + 1) * 10 + (j + 1) * 2;
            std::cout << std::setw(5) << okuma;
        }
        std::cout << '\n';                  // satır tamamlandı
    }
}
