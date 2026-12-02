/**
 * @file 25_yerel_sinif_kayan_ortalama.cpp
 * @brief Yerel sınıf (local class): fonksiyon içinde tanımlı kayan ortalama penceresi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

double kayanOrtalama(const double olcumler[], int n) {
    static const int PENCERE = 3;      // static: yerel sınıf erişebilir
    int islenen = 0;                   // Otomatik yerel: yerel sınıf erişemez

    class Pencere {                    // Yerel sınıf: yalnızca bu fonksiyonda
    private:
        double tampon[PENCERE] = {0.0};
        int indis = 0, dolu = 0;
    public:
        double ekle(double x) {        // Gövde sınıf içinde yazılmalıdır
            tampon[indis] = x;
            indis = (indis + 1) % PENCERE;
            if (dolu < PENCERE) ++dolu;
            double t = 0.0;
            for (int i = 0; i < dolu; ++i) t += tampon[i];
            // ++islenen;              // HATA: çevreleyen fonksiyonun yerel değişkeni
            return t / dolu;
        }
    };

    Pencere p;
    double sonuc = 0.0;
    for (int i = 0; i < n; ++i, ++islenen) {
        sonuc = p.ekle(olcumler[i]);
        std::cout << "Ham: " << olcumler[i] << " -> Filtreli: " << sonuc << "\n";
    }
    return sonuc;
}

int main() {
    const double sicaklik[] = {24.0, 27.0, 24.0, 30.0};
    kayanOrtalama(sicaklik, 4);
    // Pencere p;                      // HATA: 'Pencere' bu kapsamda tanımlı değil
    return 0;
}
