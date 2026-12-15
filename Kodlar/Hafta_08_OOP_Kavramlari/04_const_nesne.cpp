/**
 * @file 04_const_nesne.cpp
 * @brief const nesneler: yalnızca const üye fonksiyonların çağrılabilmesi ve const referans parametreler
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class MotorEtiketi {
private:
    double nominalGerilim, nominalAkim;
    int    maksRpm;
public:
    MotorEtiketi(double v, double a, int rpm)
        : nominalGerilim(v), nominalAkim(a), maksRpm(rpm) {}

    double gucOku() const      { return nominalGerilim * nominalAkim; }
    int    maksRpmOku() const  { return maksRpm; }
    void   maksRpmAyarla(int r) { maksRpm = r; }           // const değil
};

void etiketYazdir(const MotorEtiketi& m) {      // m burada const nesnedir
    std::cout << "Guc: " << m.gucOku() << " W, Maks: "
              << m.maksRpmOku() << " rpm\n";
    // m.maksRpmAyarla(0);   // HATA: function is not marked const
}

int main() {
    const MotorEtiketi katalog(24.0, 2.5, 3000);    // Katalog değerleri: değişmez
    etiketYazdir(katalog);
    // katalog.maksRpmAyarla(5000);
    // HATA: 'this' argument to member function 'maksRpmAyarla' has type
    //       'const MotorEtiketi', but function is not marked const

    MotorEtiketi sahada(24.0, 2.5, 3000);            // const olmayan nesne
    sahada.maksRpmAyarla(2400);                      // Her iki tür metot geçerli
    etiketYazdir(sahada);
    return 0;
}
