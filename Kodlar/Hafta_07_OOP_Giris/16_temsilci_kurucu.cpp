/**
 * @file 16_temsilci_kurucu.cpp
 * @brief C++11 temsilci kurucu (delegating constructor) ile kod tekrarının önlenmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class ServoMotor {
private:
    int pin, minAci, maxAci, aci;
public:
    ServoMotor(int p, int minA, int maxA)            // Ana kurucu
        : pin(p), minAci(minA), maxAci(maxA), aci((minA + maxA) / 2) {
        std::cout << "[Ana] pin " << pin << " ";
    }
    ServoMotor(int p) : ServoMotor(p, 0, 180) {      // Temsilci kurucu
        std::cout << "[Temsilci] standart aralik ";
    }
    void yazdir() {
        std::cout << "-> Aralik [" << minAci << ", " << maxAci
                  << "], orta konum " << aci << " derece\n";
    }
};

int main() {
    ServoMotor s1(3, 30, 150);
    s1.yazdir();
    ServoMotor s2(5);
    s2.yazdir();
    return 0;
}
