/**
 * @file 11_nesne_aktarim_yontemleri.cpp
 * @brief Nesnelerin fonksiyonlara aktarımı: değerle (kopya), referansla ve const referansla aktarım
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class LidarTarama {
private:
    double mesafeM[360];                 // 360 ölçüm x 8 bayt = 2880 bayt
    int    filtreSayisi;                 // 4 bayt (+ 4 bayt dolgu)
public:
    LidarTarama() : filtreSayisi(0) {
        for (int i = 0; i < 360; ++i) mesafeM[i] = 2.0;
    }
    void filtrele()              { ++filtreSayisi; }
    int  filtreSayisiOku() const { return filtreSayisi; }
};

void degerIle(LidarTarama t)     { t.filtrele(); }   // Kopya değişir
void referansIle(LidarTarama& t) { t.filtrele(); }   // Asıl nesne değişir
void constReferansIle(const LidarTarama& t) {        // Yalnızca okur
    // t.filtrele();  // HATA: 'this' argument ... has type 'const LidarTarama'
    std::cout << "  constReferansIle okudu: " << t.filtreSayisiOku() << "\n";
}

int main() {
    LidarTarama tarama;
    std::cout << "sizeof(LidarTarama) = " << sizeof(LidarTarama) << " bayt\n";
    degerIle(tarama);
    std::cout << "  degerIle sonrasi      : " << tarama.filtreSayisiOku() << "\n";
    referansIle(tarama);
    std::cout << "  referansIle sonrasi   : " << tarama.filtreSayisiOku() << "\n";
    constReferansIle(tarama);
    return 0;
}
