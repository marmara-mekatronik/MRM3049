/**
 * @file 02_getter_setter_temel.cpp
 * @brief Erişimci (getter) ve değiştirici (setter): termostat hedef sıcaklığının aralık denetimi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Termostat {
private:
    double hedefC;                            // Geçerli aralık: 5 - 35 C
public:
    Termostat() : hedefC(21.0) {}

    double hedefOku() const { return hedefC; }       // Erişimci (getter)

    bool hedefAyarla(double c) {                     // Değiştirici (setter)
        if (c < 5.0 || c > 35.0) {
            std::cout << "  Reddedildi: " << c << " C (5-35)\n";
            return false;                            // Durum değişmez
        }
        hedefC = c;
        return true;
    }
};

int main() {
    Termostat t;
    std::cout << "Baslangic hedefi: " << t.hedefOku() << " C\n";
    t.hedefAyarla(24.5);
    t.hedefAyarla(80.0);
    std::cout << "Gecerli hedef   : " << t.hedefOku() << " C\n";
    // t.hedefC = 80.0;   // HATA: 'hedefC' is a private member of 'Termostat'
    return 0;
}
