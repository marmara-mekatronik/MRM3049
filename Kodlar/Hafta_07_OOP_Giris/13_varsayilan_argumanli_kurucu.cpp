/**
 * @file 13_varsayilan_argumanli_kurucu.cpp
 * @brief Varsayılan argümanlı tek kurucu ile birden fazla çağrı biçimi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class PwmKanal {
private:
    int pin;
    int frekansHz;
    int gorevOrani;                       // Yüzde (%)
public:
    PwmKanal(int p = 9, int f = 1000, int g = 0) {   // Tek kurucu
        pin = p;  frekansHz = f;  gorevOrani = g;
    }
    void yazdir() {
        std::cout << "Pin " << pin << " | " << frekansHz
                  << " Hz | %" << gorevOrani << "\n";
    }
};

int main() {
    PwmKanal k1;                 // (9, 1000, 0)
    PwmKanal k2(3);              // (3, 1000, 0)
    PwmKanal k3(3, 20000, 40);   // (3, 20000, 40)
    k1.yazdir();  k2.yazdir();  k3.yazdir();
    return 0;
}
