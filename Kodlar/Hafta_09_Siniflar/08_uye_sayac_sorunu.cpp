/**
 * @file 08_uye_sayac_sorunu.cpp
 * @brief Sorun: normal üye değişken nesneleri sayamaz
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Robot {
private:
    int robotSayisi = 0;                 // Her nesnenin KENDİ sayacı var
public:
    Robot() { robotSayisi++; }
    int sayiOku() const { return robotSayisi; }
};

int main() {
    Robot r1, r2, r3;
    std::cout << "r1: " << r1.sayiOku() << "  r2: " << r2.sayiOku()
              << "  r3: " << r3.sayiOku() << "\n";
    return 0;
}
