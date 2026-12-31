/**
 * @file 08_referans_donduren_getter.cpp
 * @brief Kapsülleme sızıntısı: iç veriye yazılabilir referans döndüren getter ve const referans çözümü
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <vector>

class TelemetriKaydi {
private:
    std::vector<double> olcumler;
    double enBuyuk = 0.0;                   // Değişmez: olcumler'in maksimumu
public:
    void ekle(double x) {
        olcumler.push_back(x);
        if (olcumler.size() == 1 || x > enBuyuk) enBuyuk = x;
    }
    // Hatalı: iç veriye yazılabilir referans döndürür
    std::vector<double>& olcumlerHatali() { return olcumler; }
    // Doğru: salt okunur referans döndürür
    const std::vector<double>& olcumlerOku() const { return olcumler; }
    double enBuyukOku() const { return enBuyuk; }
};

int main() {
    TelemetriKaydi kayit;
    kayit.ekle(3.2);
    kayit.ekle(7.9);
    kayit.ekle(5.1);

    kayit.olcumlerHatali().clear();         // Dış kod iç veriyi sildi
    std::cout << "Olcum sayisi: " << kayit.olcumlerOku().size()
              << " | En buyuk: " << kayit.enBuyukOku() << "\n";

    // kayit.olcumlerOku().clear();
    // HATA: 'this' argument to member function 'clear' has type
    //       'const std::vector<double>', but function is not marked const
    return 0;
}
