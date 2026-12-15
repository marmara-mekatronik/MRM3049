/**
 * @file 03_const_uye_fonksiyon.cpp
 * @brief const üye fonksiyonlar: enkoder durumunu değiştirmeyen sorgu metotları
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Enkoder {
private:
    long darbe;
    const int ppr;                                  // Tur başına darbe
public:
    explicit Enkoder(int cozunurluk) : darbe(0), ppr(cozunurluk) {}

    void darbeEkle(long n) { darbe += n; }          // Durumu değiştirir

    long   darbeOku() const { return darbe; }       // Sorgu: const
    double turOku() const   { return static_cast<double>(darbe) / ppr; }
    double aciOku() const {
        // darbe = 0;
        // HATA: cannot assign to non-static data member within const
        //       member function 'aciOku'
        // darbeEkle(1);
        // HATA: 'this' argument ... has type 'const Enkoder'
        return turOku() * 360.0;                    // const -> const: geçerli
    }
};

int main() {
    Enkoder e(400);
    e.darbeEkle(500);
    std::cout << "Darbe: " << e.darbeOku() << "\n";
    std::cout << "Tur  : " << e.turOku() << "\n";
    std::cout << "Aci  : " << e.aciOku() << " derece\n";
    return 0;
}
