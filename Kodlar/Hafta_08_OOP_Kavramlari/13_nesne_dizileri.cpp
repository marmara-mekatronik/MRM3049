/**
 * @file 13_nesne_dizileri.cpp
 * @brief Nesne dizileri: varsayılan kurucu gereksinimi, kısmi ilklendirme ve diziyi const olarak fonksiyona aktarma
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class IRSensoru {                               // Çizgi izleyen robot sensörü
private:
    int pin, esik, sonOkuma;
public:
    IRSensoru() : pin(-1), esik(512), sonOkuma(0) {}            // Dizi için gerekli
    IRSensoru(int p, int e) : pin(p), esik(e), sonOkuma(0) {}

    void oku(int adc)         { sonOkuma = adc; }
    bool cizgiUstunde() const { return sonOkuma > esik; }
    int  pinOku() const       { return pin; }
};

int cizgiSayisi(const IRSensoru dizi[], int n) {   // Dizi salt okunur aktarılır
    int sayac = 0;
    for (int i = 0; i < n; ++i)
        if (dizi[i].cizgiUstunde()) ++sayac;
    return sayac;
}

int main() {
    IRSensoru dizi[5] = { IRSensoru(2, 600), IRSensoru(3, 600),
                          IRSensoru(4, 600), IRSensoru(5, 600) };
    // dizi[4] varsayılan kurucu ile oluşturulur (pin = -1: bağlı değil)
    const int adc[5] = {120, 850, 910, 300, 0};
    for (int i = 0; i < 5; ++i) dizi[i].oku(adc[i]);

    for (const IRSensoru& s : dizi)
        std::cout << "Pin " << s.pinOku() << ": "
                  << (s.cizgiUstunde() ? "CIZGI" : "-") << "\n";
    std::cout << "Cizgi ustundeki sensor: " << cizgiSayisi(dizi, 5) << "\n";
    return 0;
}
