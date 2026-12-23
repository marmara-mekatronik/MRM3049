/**
 * @file 25_lab_adim_4_kopya_atama.cpp
 * @brief Laboratuvar Adım 4: kopya atama operatörü ve Üçlü Kuralının tamamlanması
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class Robot {
private:
    static int aktifSayi;
    static int sonKimlik;
    const int   kimlik;
    std::string ad;
    int    hiz   = 0;                    // cm/s
    double konum = 0.0;                  // cm
    int     kapasite;                    // Kayıt tamponunun boyutu
    int     adet;                        // Dolu kayıt sayısı
    double* kayit;                       // Öbekteki konum kayıtları

public:
    static const int MAKS_HIZ = 50;

    Robot(const std::string& ad, int kapasite)
        : kimlik(++sonKimlik), ad(ad),
          kapasite(kapasite), adet(0), kayit(new double[kapasite]) {
        aktifSayi++;
    }
    Robot(const Robot& diger)
        : kimlik(++sonKimlik),           // Kopya yeni bir robottur: yeni numara
          ad(diger.ad + "-kopya"), hiz(diger.hiz), konum(diger.konum),
          kapasite(diger.kapasite), adet(diger.adet),
          kayit(new double[diger.kapasite]) {
        for (int i = 0; i < adet; ++i) kayit[i] = diger.kayit[i];
        aktifSayi++;                     // Unutulursa sayaç yanlış olur
    }
    Robot& operator=(const Robot& diger) {
        if (this == &diger) return *this;         // Kendine atama
        delete[] kayit;                           // Eski kaydı bırak
        hiz = diger.hiz;
        konum = diger.konum;
        kapasite = diger.kapasite;
        adet = diger.adet;
        kayit = new double[kapasite];             // Yeni yer, sonra içerik
        for (int i = 0; i < adet; ++i) kayit[i] = diger.kayit[i];
        return *this;                             // kimlik, ad, sayaç değişmez
    }
    ~Robot() {
        delete[] kayit;
        aktifSayi--;
    }

    static int aktifRobotSayisi() { return aktifSayi; }

    Robot& hizAyarla(int hiz) {
        if (hiz < 0)        hiz = 0;
        if (hiz > MAKS_HIZ) hiz = MAKS_HIZ;
        this->hiz = hiz;
        return *this;
    }
    Robot& ilerle(double sure) {
        konum += hiz * sure;
        if (adet < kapasite) kayit[adet++] = konum;
        return *this;
    }
    void yazdir() const {
        std::cout << "  #" << kimlik << " " << ad << "  kayit:";
        for (int i = 0; i < adet; ++i) std::cout << " " << kayit[i];
        std::cout << "\n";
    }
};

int Robot::aktifSayi = 0;
int Robot::sonKimlik = 0;

int main() {
    Robot r1("Kurye", 5), r2("Kesif", 2);
    r1.hizAyarla(20).ilerle(1.0).ilerle(1.0);
    r2.hizAyarla(50).ilerle(1.0);
    std::cout << "Once:\n";
    r1.yazdir();
    r2.yazdir();

    r2 = r1;                             // Kopya atama: r2 zaten vardı
    r2.ilerle(1.0);
    Robot& takma = r1;
    r1 = takma;                          // Kendine atama denemesi

    std::cout << "Sonra:\n";
    r1.yazdir();
    r2.yazdir();
    std::cout << "Aktif: " << Robot::aktifRobotSayisi() << "\n";
    return 0;
}
