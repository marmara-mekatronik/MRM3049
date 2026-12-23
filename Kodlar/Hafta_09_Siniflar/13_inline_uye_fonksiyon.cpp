/**
 * @file 13_inline_uye_fonksiyon.cpp
 * @brief inline üye fonksiyonlar: sınıf içinde örtük, sınıf dışında açık inline
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Enkoder {
private:
    long darbe = 0;
    int  turdaDarbe;
public:
    explicit Enkoder(int d) : turdaDarbe(d) {}

    void darbeEkle(long n) { darbe += n; }          // Gövde içeride: örtük inline
    long darbeOku() const  { return darbe; }        // Örtük inline
    double turSayisi() const;                       // Gövde aşağıda
};

inline double Enkoder::turSayisi() const {          // Dışarıda: inline yazılır
    return static_cast<double>(darbe) / turdaDarbe;
}

int main() {
    Enkoder enk(400);                               // Turda 400 darbe
    enk.darbeEkle(1000);
    std::cout << "Darbe: " << enk.darbeOku() << "\n";
    std::cout << "Tur  : " << enk.turSayisi() << "\n";
    return 0;
}
