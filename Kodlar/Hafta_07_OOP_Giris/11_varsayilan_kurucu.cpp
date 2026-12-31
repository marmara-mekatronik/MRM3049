/**
 * @file 11_varsayilan_kurucu.cpp
 * @brief Çözüm 1: varsayılan kurucu ile nesnenin oluşturulduğu anda geçerli duruma getirilmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pin;
    int  pwm;
    bool ileriYon;
public:
    DCMotor() {                         // Varsayılan kurucu: parametre almaz
        pin = 9;  pwm = 0;  ileriYon = true;
        std::cout << "DCMotor() cagrildi\n";
    }
    void calistir(int hiz) { pwm = hiz; }
    void durumYazdir() {
        std::cout << "Pin " << pin << " | PWM " << pwm
                  << " | " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor sol;                 // Kurucu otomatik çağrılır
    DCMotor sag{};               // C++11 süslü parantez: aynı kurucu
    // DCMotor arka();           // DİKKAT: nesne değil, fonksiyon bildirimi
    sol.calistir(120);
    sol.durumYazdir();
    sag.durumYazdir();
    return 0;
}
