/**
 * @file 02_this_adresi.cpp
 * @brief this işaretçisi: üye fonksiyonun çağrıldığı nesnenin adresi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int hiz = 0;
public:
    void hizAyarla(int yeniHiz) {
        hiz = yeniHiz;                    // Derleyici bunu this->hiz olarak okur
    }
    int hizOku() const { return hiz; }
    const DCMotor* adresim() const { return this; }    // Gizli adresi dışarı ver
};

int main() {
    DCMotor sol, sag;
    sol.hizAyarla(50);
    sag.hizAyarla(80);
    std::cout << "sol: " << sol.hizOku() << ", sag: " << sag.hizOku() << "\n";

    std::cout << std::boolalpha;          // bool değerleri true/false yazdır
    std::cout << "sol icinde this == &sol : " << (sol.adresim() == &sol) << "\n";
    std::cout << "sag icinde this == &sag : " << (sag.adresim() == &sag) << "\n";
    std::cout << "sol icinde this == &sag : " << (sol.adresim() == &sag) << "\n";
    return 0;
}
