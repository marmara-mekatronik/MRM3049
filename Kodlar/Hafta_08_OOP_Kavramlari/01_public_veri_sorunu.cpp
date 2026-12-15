/**
 * @file 01_public_veri_sorunu.cpp
 * @brief Motivasyon: public üyeli termostat ayarına aralık dışı hedef sıcaklığın yazılabilmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

struct TermostatAyari {          // Kapsüllenmemiş: tüm üyeler public
    double hedefC;               // Geçerli aralık 5 - 35 C (yalnızca yorumda)
};

void isiticiyiAyarla(const TermostatAyari& a) {
    std::cout << "Isitici hedefi: " << a.hedefC << " C\n";
}

int main() {
    TermostatAyari salon{21.0};
    isiticiyiAyarla(salon);

    salon.hedefC = 500.0;        // Hatalı giriş: derleyici engellemez
    isiticiyiAyarla(salon);      // Isıtıcı 500 C hedefiyle çalıştırılır
    return 0;
}
