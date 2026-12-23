/**
 * @file 10_statik_uye_fonksiyon.cpp
 * @brief Statik üye fonksiyon: nesne olmadan Sinif::metot() çağrısı
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Robot {
private:
    static int robotSayisi;
    int batarya = 100;
public:
    Robot()  { robotSayisi++; }
    ~Robot() { robotSayisi--; }

    static int aktifSayi() {             // Nesneye değil sınıfa ait
        return robotSayisi;
        // return batarya;               // HATA: hangi robotun bataryası?
    }
    int bataryaOku() const { return batarya; }
};

int Robot::robotSayisi = 0;

int main() {
    std::cout << "Baslangic: " << Robot::aktifSayi() << "\n";   // Henüz nesne yok
    Robot r1, r2;
    std::cout << "Simdi    : " << Robot::aktifSayi() << "\n";
    std::cout << "r1 batarya: %" << r1.bataryaOku() << "\n";
    return 0;
}
