/**
 * @file 14_mutable_tanilama_sayaci.cpp
 * @brief mutable: const sorgu metotlarında güncellenen tanılama sayacı (mantıksal sabitlik)
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class BasincSensoru {
private:
    double sonKpa;                      // Mantıksal durum
    mutable int okumaSayisi;            // Tanılama: const metotta değişebilir
public:
    BasincSensoru() : sonKpa(101.3), okumaSayisi(0) {}

    void olcumYaz(double kpa) { sonKpa = kpa; }

    double kpaOku() const {
        ++okumaSayisi;                  // mutable olmasa: derleme hatası
        return sonKpa;
    }
    int okumaSayisiOku() const { return okumaSayisi; }
};

void panelGoster(const BasincSensoru& s) {      // Salt okunur erişim
    std::cout << "  Basinc: " << s.kpaOku() << " kPa\n";
}

int main() {
    BasincSensoru hat;
    panelGoster(hat);
    hat.olcumYaz(350.0);
    panelGoster(hat);
    panelGoster(hat);
    std::cout << "Toplam okuma: " << hat.okumaSayisiOku() << "\n";
    return 0;
}
