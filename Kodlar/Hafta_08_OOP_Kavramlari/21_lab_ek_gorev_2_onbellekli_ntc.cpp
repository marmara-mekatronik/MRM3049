/**
 * @file 21_lab_ek_gorev_2_onbellekli_ntc.cpp
 * @brief Ek Görev 2: NTC termistör sıcaklığını mutable önbellekle hesaplayan const sorgu metodu
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>
#include <cmath>

// Devre: 5 V -- 10 kOhm seri direnç -- ADC girişi -- NTC -- GND
class NTCTermistor {
private:
    int adcHam;                              // Mantıksal durum
    mutable double onbellekC;                // Önbellek: mantıksal durum değil
    mutable bool   onbellekGecerli;
    mutable int    hesaplamaSayisi;

    // Hazır verilir: ADC -> NTC direnci -> sıcaklık (B-parametre denklemi)
    double sicaklikHesapla(int adc) const {
        double r  = 10000.0 * adc / (1023.0 - adc);       // NTC direnci (ohm)
        double tK = 1.0 / (1.0 / 298.15 + std::log(r / 10000.0) / 3950.0);
        return tK - 273.15;                               // K -> C
    }
public:
    NTCTermistor()
        : adcHam(512), onbellekC(0.0), onbellekGecerli(false),
          hesaplamaSayisi(0) {}

    bool hamYaz(int adc) {
        if (adc <= 0 || adc >= 1023) return false;  // Kısa / açık devre
        if (adc != adcHam) { adcHam = adc; onbellekGecerli = false; }
        return true;
    }
    double sicaklikC() const {
        if (!onbellekGecerli) {              // log() yalnızca gerekince
            onbellekC = sicaklikHesapla(adcHam);
            onbellekGecerli = true;
            ++hesaplamaSayisi;
        }
        return onbellekC;
    }
    int hesaplamaSayisiOku() const { return hesaplamaSayisi; }
};

int main() {
    std::cout << std::fixed << std::setprecision(2);
    NTCTermistor ntc;
    const int okumalar[] = {512, 512, 512, 620, 620, 1023};
    for (int adc : okumalar) {
        if (!ntc.hamYaz(adc)) {
            std::cout << "  ADC " << adc << ": sensor arizasi\n";
            continue;
        }
        std::cout << "  ADC " << adc << " -> " << ntc.sicaklikC() << " C\n";
    }
    std::cout << "Hesaplama sayisi: " << ntc.hesaplamaSayisiOku() << " / 5 sorgu\n";
    return 0;
}
