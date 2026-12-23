/**
 * @file 09_statik_sayac.cpp
 * @brief Statik veri üyesi: tüm nesnelerin paylaştığı tek sayaç
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Robot {
private:
    static int robotSayisi;              // Bildirim: sınıfa ait TEK sayaç
public:
    Robot()  { robotSayisi++; }          // Her doğan nesne artırır
    ~Robot() { robotSayisi--; }          // Her yıkılan nesne azaltır
    int sayiOku() const { return robotSayisi; }
};

int Robot::robotSayisi = 0;              // Tanım: bellekte yer ayrılır

int main() {
    Robot r1, r2;
    std::cout << "Iki robot    : " << r1.sayiOku() << "\n";
    {
        Robot r3;                        // Yalnızca bu blokta yaşar
        std::cout << "Blok icinde  : " << r1.sayiOku() << "\n";
    }                                    // r3 burada yıkılır
    std::cout << "Blok sonrasi : " << r1.sayiOku() << "\n";
    return 0;
}
