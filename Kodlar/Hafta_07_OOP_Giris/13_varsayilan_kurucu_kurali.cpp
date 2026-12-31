/**
 * @file 13_varsayilan_kurucu_kurali.cpp
 * @brief Derleyicinin ürettiği varsayılan kurucu kuralı ve = default ile geri istenmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pin = 9;                  // Sınıf içi varsayılan değerler
    int  pwm = 0;
    bool ileriYon = true;
public:
    DCMotor(int p) { pin = p; }    // Parametreli kurucu yazıldı
    DCMotor() = default;           // Varsayılan kurucu açıkça geri istenir
    void durumYazdir() {
        std::cout << "Pin " << pin << " | PWM " << pwm
                  << " | " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor a(5);
    DCMotor b;                     // '= default' satırı olmasaydı: HATA
    a.durumYazdir();
    b.durumYazdir();
    return 0;
}
