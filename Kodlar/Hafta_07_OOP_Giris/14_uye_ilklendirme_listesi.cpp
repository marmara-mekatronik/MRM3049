/**
 * @file 14_uye_ilklendirme_listesi.cpp
 * @brief Üye ilklendirme listesi: const ve referans üyelerin zorunlu ilklendirilmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Robot {
private:
    const int seriNo;           // const üye: yalnızca ilklendirilebilir
    double&   referansHiz;      // Referans üye: bir nesneye bağlanmalı
    int       eksenSayisi;
public:
    Robot(int no, double& hizKaynagi, int eksen)
        : seriNo(no), referansHiz(hizKaynagi), eksenSayisi(eksen) {
        // seriNo = no;         // HATA: const üyeye atama yapılamaz
    }
    void yazdir() {
        std::cout << "Robot #" << seriNo << " | Eksen: " << eksenSayisi
                  << " | Ref. hiz: " << referansHiz << " rad/s\n";
    }
};

int main() {
    double hedefHiz = 1.5;      // Denetleyiciden gelen hedef hız
    Robot r1(1001, hedefHiz, 6);
    r1.yazdir();
    hedefHiz = 2.0;             // Kaynak değişince referans üye de görür
    r1.yazdir();
    return 0;
}
