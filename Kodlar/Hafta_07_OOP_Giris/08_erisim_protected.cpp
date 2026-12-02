/**
 * @file 08_erisim_protected.cpp
 * @brief protected erişim belirleyicisi: türemiş sınıfa açık, dış dünyaya kapalı üyeler
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Eyleyici {                      // Taban sınıf
protected:
    double konum = 0.0;               // Türemiş sınıflar erişebilir
private:
    int seriNo = 4711;                // Yalnızca Eyleyici erişebilir
public:
    int seriNumarasi() { return seriNo; }
};

class LineerEyleyici : public Eyleyici {   // Kalıtım: Hafta 10
public:
    void ilerle(double mm) {
        konum += mm;                  // protected: erişim serbest
        // seriNo = 0;                // HATA: private üyeye erişilemez
    }
    void yazdir() {
        std::cout << "Seri no: " << seriNumarasi()
                  << " | Konum: " << konum << " mm\n";
    }
};

int main() {
    LineerEyleyici e;
    e.ilerle(12.5);
    e.ilerle(7.5);
    e.yazdir();
    // e.konum = 0.0;                 // HATA: protected üye dışarıdan erişilemez
    return 0;
}
