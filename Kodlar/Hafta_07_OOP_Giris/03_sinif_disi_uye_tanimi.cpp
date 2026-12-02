/**
 * @file 03_sinif_disi_uye_tanimi.cpp
 * @brief Üye fonksiyonların sınıf dışında kapsam çözümleme operatörü (::) ile tanımlanması
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Enkoder {
private:
    long darbeSayisi;
    int  cozunurluk;          // Tur başına darbe (PPR)
public:
    void   ayarla(int ppr);   // Yalnızca bildirim (prototip)
    void   darbeEkle(long adet);
    double turSayisi();
};

// Sınıf dışı tanım: SinifAdi::uyeAdi
void Enkoder::ayarla(int ppr) {
    cozunurluk  = ppr;
    darbeSayisi = 0;
}

void Enkoder::darbeEkle(long adet) { darbeSayisi += adet; }

double Enkoder::turSayisi() {
    return static_cast<double>(darbeSayisi) / cozunurluk;
}

int main() {
    Enkoder e;
    e.ayarla(600);         // 600 PPR artımsal enkoder
    e.darbeEkle(1500);
    std::cout << "Tur sayisi: " << e.turSayisi() << "\n";
    return 0;
}
