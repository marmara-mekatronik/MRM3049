/**
 * @file 17_explicit_sorunu.cpp
 * @brief Örtük dönüşüm sorunu: tek argümanlı kurucu ile int değerin sessizce DCMotor nesnesine dönüşmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int pin;
public:
    DCMotor(int p) : pin(p) {                        // explicit DEĞİL
        std::cout << "  [Kurucu] pin " << pin << " icin motor\n";
    }
    int pinOku() { return pin; }
};

void testEt(DCMotor m) {                             // Motor test fonksiyonu
    std::cout << "  Test edilen: pin " << m.pinOku() << "\n";
}

int main() {
    DCMotor sol(5);
    testEt(sol);              // Amaçlanan kullanım
    testEt(7);                // Örtük dönüşüm: 7 -> DCMotor(7)
    DCMotor sag = 6;          // Kopya ilklendirmede örtük dönüşüm
    testEt(sag);
    return 0;
}
