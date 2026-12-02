/**
 * @file 02_ilk_sinif_dcmotor.cpp
 * @brief İlk sınıf: private veri üyeleri ve public üye fonksiyonlar ile DC motor modeli
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pwm;        // Görev oranı: 0 - 255
    bool ileriYon;   // true: ileri, false: geri

public:
    void baslat(int hiz, bool ileri) {
        if (hiz < 0)   hiz = 0;     // Sınır denetimi sınıfın içinde
        if (hiz > 255) hiz = 255;
        pwm = hiz;
        ileriYon = ileri;
    }
    void durdur() { pwm = 0; }
    void durumYazdir() {
        std::cout << "PWM: " << pwm
                  << " | Yon: " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor solMotor;            // Nesne (örnek) oluşturma
    solMotor.baslat(900, true);  // 900 -> 255 olarak sınırlanır
    solMotor.durumYazdir();
    solMotor.durdur();
    solMotor.durumYazdir();
    // solMotor.pwm = -40;       // HATA: 'pwm' is a private member of 'DCMotor'
    return 0;
}
