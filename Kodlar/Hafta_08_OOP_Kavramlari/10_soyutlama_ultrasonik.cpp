/**
 * @file 10_soyutlama_ultrasonik.cpp
 * @brief Soyutlama: HC-SR04 ultrasonik sensörün ölçüm ayrıntılarını tek bir public metodun arkasına gizleme
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>

class UltrasonikSensor {                        // HC-SR04
private:
    const int tetikPini, ekoPini;
    double ortamC;                              // Ses hızı sıcaklığa bağlıdır

    // ---- Gizli implementasyon ayrıntıları ----
    void   tetikDarbesiGonder() const { /* TRIG: 10 us HIGH darbe */ }
    double ekoSuresiOlcUs() const { return 1166.0; }  // Ölçüm (simülasyon)
    double sesHiziMs() const   { return 331.3 + 0.606 * ortamC; }

public:
    UltrasonikSensor(int tetik, int eko)
        : tetikPini(tetik), ekoPini(eko), ortamC(20.0) {
        std::cout << "[HC-SR04] TRIG=" << tetikPini
                  << " ECHO=" << ekoPini << "\n";
    }
    void sicaklikBildir(double c) { ortamC = c; }

    double mesafeCm() const {                   // Kullanıcının gördüğü tek işlem
        tetikDarbesiGonder();
        double sureS = ekoSuresiOlcUs() / 1000000.0;   // us -> s
        double yolM  = sureS * sesHiziMs();            // Gidiş + dönüş yolu (m)
        return (yolM / 2.0) * 100.0;                   // Tek yön, m -> cm
    }
};

int main() {
    std::cout << std::fixed << std::setprecision(2);
    UltrasonikSensor onSensor(9, 10);
    std::cout << "Mesafe (20 C): " << onSensor.mesafeCm() << " cm\n";
    onSensor.sicaklikBildir(35.0);
    std::cout << "Mesafe (35 C): " << onSensor.mesafeCm() << " cm\n";
    return 0;
}
