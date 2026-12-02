/**
 * @file 04_nesne_bellek_ve_sizeof.cpp
 * @brief Nesnenin bellek yerleşimi: sizeof yalnızca veri üyelerini içerir, üye fonksiyonlar paylaşılır
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int    pwm;       // 4 bayt
    int    yonPini;   // 4 bayt
    double akim;      // 8 bayt
public:
    // Üye fonksiyonlar nesne boyutuna eklenmez (kod bölümünde tek kopya)
    void   durdur()           { pwm = 0; akim = 0.0; }
    void   yonAyarla(int pin) { yonPini = pin; }
    double akimOku()          { return akim; }
    int    pwmOku()           { return pwm; }
    int    yonPiniOku()       { return yonPini; }
};

int main() {
    DCMotor m1, m2;
    m1.durdur();
    m2.durdur();
    std::cout << "sizeof(DCMotor) : " << sizeof(DCMotor) << " bayt\n";
    std::cout << "m1 adresi       : " << &m1 << "\n";
    std::cout << "m2 adresi       : " << &m2 << "\n";
    return 0;
}
