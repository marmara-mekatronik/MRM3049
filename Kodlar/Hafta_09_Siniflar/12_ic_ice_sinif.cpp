/**
 * @file 12_ic_ice_sinif.cpp
 * @brief İç içe sınıf: yalnızca HataGunlugu'nun ihtiyaç duyduğu Kayit türü
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class HataGunlugu {
public:
    enum class Seviye { Bilgi, Uyari, Kritik };   // Dışarıdan da kullanılacak tür

private:
    struct Kayit {                       // İç sınıf: yalnızca günlüğün işine yarar
        Seviye      seviye = Seviye::Bilgi;
        std::string mesaj;
    };
    static const int KAPASITE = 10;
    Kayit kayitlar[KAPASITE];            // İç sınıftan nesne dizisi
    int   adet = 0;

public:
    void ekle(Seviye s, const std::string& mesaj) {
        if (adet == KAPASITE) return;
        kayitlar[adet].seviye = s;
        kayitlar[adet].mesaj  = mesaj;
        adet++;
    }
    void kritikleriYazdir() const {
        for (int i = 0; i < adet; ++i)
            if (kayitlar[i].seviye == Seviye::Kritik)
                std::cout << "[KRITIK] " << kayitlar[i].mesaj << "\n";
    }
};

int main() {
    HataGunlugu gunluk;
    gunluk.ekle(HataGunlugu::Seviye::Bilgi,  "Sistem acildi");
    gunluk.ekle(HataGunlugu::Seviye::Kritik, "Motor asiri akim");
    gunluk.kritikleriYazdir();
    // HataGunlugu::Kayit k;             // HATA: Kayit private
    return 0;
}
