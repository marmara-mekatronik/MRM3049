/**
 * @file 26_lab_ek_gorev_1_ic_ice_kayit.cpp
 * @brief Laboratuvar Ek Görev 1: iç içe Olcum yapısı ile zaman damgalı kayıt
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class KonumGunlugu {
private:
    struct Olcum {                       // Dışarıdan görülmeyen iç yapı
        double zaman = 0.0;              // s
        double konum = 0.0;              // cm
    };
    static const int KAPASITE = 4;
    Olcum olcumler[KAPASITE];
    int   adet = 0;

public:
    KonumGunlugu& ekle(double zaman, double konum) {
        if (adet < KAPASITE) {
            olcumler[adet].zaman = zaman;
            olcumler[adet].konum = konum;
            adet++;
        }
        return *this;
    }
    double ortalamaHiz() const {         // (son konum - ilk konum) / geçen süre
        if (adet < 2) return 0.0;
        const Olcum& ilk = olcumler[0];
        const Olcum& son = olcumler[adet - 1];
        return (son.konum - ilk.konum) / (son.zaman - ilk.zaman);
    }
};

int main() {
    KonumGunlugu g;
    g.ekle(0.0, 0.0).ekle(1.0, 20.0).ekle(2.0, 60.0);
    std::cout << "Ortalama hiz: " << g.ortalamaHiz() << " cm/s\n";
    return 0;
}
