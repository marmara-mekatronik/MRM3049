/**
 * @file 15_ilklendirme_sirasi.cpp
 * @brief Üyeler, ilklendirme listesindeki sıraya göre değil, sınıftaki bildirim sırasına göre ilklendirilir
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

// HATALI TASARIM (derleyici -Wreorder ve -Wuninitialized uyarısı verir):
// class Olcum {
//     double ortalama;   // 1. bildirilen -> İLK ilklendirilir
//     double toplam;     // 2.
//     int    adet;       // 3.
// public:
//     Olcum(double t, int n) : toplam(t), adet(n), ortalama(toplam / adet) {}
//     // ortalama hesaplanırken toplam ve adet henüz ilklendirilmemiştir
//     // -> tanımsız davranış (undefined behavior)
// };

class Olcum {
private:
    double toplam;      // 1. bildirilen -> 1. ilklendirilir
    int    adet;        // 2.
    double ortalama;    // 3. (önceki iki üyeye güvenle dayanabilir)
public:
    Olcum(double t, int n)
        : toplam(t), adet(n), ortalama(toplam / adet) {}
    void yazdir() {
        std::cout << "Toplam: " << toplam << " | Adet: " << adet
                  << " | Ortalama: " << ortalama << "\n";
    }
};

int main() {
    Olcum o(49.5, 6);
    o.yazdir();
    return 0;
}
