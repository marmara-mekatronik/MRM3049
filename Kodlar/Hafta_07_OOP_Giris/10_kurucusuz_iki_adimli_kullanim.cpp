/**
 * @file 10_kurucusuz_iki_adimli_kullanim.cpp
 * @brief Sorun: kurucusuz sınıfta oluşturma ve ilk değer verme iki ayrı adımdır; ikinci adım unutulabilir
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pin;            // PWM pini
    int  pwm;            // Görev oranı: 0 - 255
    bool ileriYon;
public:
    void ayarla(int p) {                     // 1. adım: ilk değerler
        pin = p;  pwm = 0;  ileriYon = true;
    }
    void calistir(int hiz) { pwm = hiz; }    // 2. adım: kullanım
    void durumYazdir() {
        std::cout << "Pin " << pin << " | PWM " << pwm
                  << " | " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor sol;
    sol.ayarla(5);              // Programcı ilk değer vermeyi hatırladı
    sol.calistir(120);
    sol.durumYazdir();

    DCMotor sag;                // ayarla() çağrısı unutuldu
    sag.calistir(120);
    // sag.durumYazdir();       // pin ve ileriYon belirsiz: tanımsız davranış
    return 0;
}
