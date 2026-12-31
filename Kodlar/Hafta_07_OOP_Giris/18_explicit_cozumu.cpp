/**
 * @file 18_explicit_cozumu.cpp
 * @brief explicit ile örtük dönüşümün derleme zamanında engellenmesi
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
    explicit DCMotor(int p) : pin(p) {               // Tek değişiklik: explicit
        std::cout << "  [Kurucu] pin " << pin << " icin motor\n";
    }
    int pinOku() { return pin; }
};

void testEt(DCMotor m) {                             // Motor test fonksiyonu
    std::cout << "  Test edilen: pin " << m.pinOku() << "\n";
}

int main() {
    DCMotor sol(5);
    testEt(sol);              // Geçerli
    // testEt(7);             // HATA: no matching function for call to 'testEt'
    // DCMotor sag = 6;       // HATA: no viable conversion from 'int' to 'DCMotor'
    testEt(DCMotor(7));       // Geçerli: dönüşüm açıkça yazıldı
    return 0;
}
