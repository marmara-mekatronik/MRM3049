/**
 * @file 31_lab_ek_gorev_2_lm35_sicaklik_sensoru.cpp
 * @brief Laboratuvar Ek Görev 2: explicit kurucu, const kanal ve friend ofset kalibrasyonlu LM35 sıcaklık sensörü
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>

class LM35Sensoru {
private:
    const int kanal;               // ADC kanalı (değişmez)
    double    ofsetC;              // Kalibrasyon ofseti (C)
public:
    explicit LM35Sensoru(int adcKanali) : kanal(adcKanali), ofsetC(0.0) {
        std::cout << "[Kurucu] LM35 kanal " << kanal << " etkin\n";
    }
    ~LM35Sensoru() {
        std::cout << "[Yikici] LM35 kanal " << kanal << " kapatildi\n";
    }
    double sicaklikOku(int adcHam) {
        double gerilim = adcHam * 5.0 / 1023.0;   // 10-bit ADC, 5 V referans
        return gerilim * 100.0 + ofsetC;          // LM35: 10 mV / C
    }
    friend void ofsetAyarla(LM35Sensoru& s, double ofset);
};

void ofsetAyarla(LM35Sensoru& s, double ofset) { s.ofsetC = ofset; }

void raporla(LM35Sensoru& s, int adcHam) {
    std::cout << "  ADC " << adcHam << " -> " << s.sicaklikOku(adcHam) << " C\n";
}

int main() {
    std::cout << std::fixed << std::setprecision(2);
    LM35Sensoru motorSargisi(2);
    raporla(motorSargisi, 62);
    ofsetAyarla(motorSargisi, -0.80);   // Referans termometre ile karşılaştırma
    raporla(motorSargisi, 62);
    // LM35Sensoru s = 3;               // HATA: explicit kurucu örtük dönüşümü engeller
    return 0;
}
