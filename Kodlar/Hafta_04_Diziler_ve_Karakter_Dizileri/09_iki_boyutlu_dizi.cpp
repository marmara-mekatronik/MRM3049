// Kaynak: 09_iki_boyutlu_dizi.cpp
#include <iostream>

int main() {
    const int MOTOR = 3, OLCUM = 4;
    int s[MOTOR][OLCUM] = {
        {41, 43, 44, 46},       // motor 1
        {55, 57, 58, 60},       // motor 2
        {38, 38, 39, 41}        // motor 3
    };

    for (int m = 0; m < MOTOR; ++m) {
        int toplam = 0;
        for (int k = 0; k < OLCUM; ++k) toplam += s[m][k];
        std::cout << "Motor " << m + 1 << ": "
                  << static_cast<double>(toplam) / OLCUM << " C\n";
    }
}
