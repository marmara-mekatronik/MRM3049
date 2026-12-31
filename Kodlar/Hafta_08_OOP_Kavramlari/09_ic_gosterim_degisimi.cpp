/**
 * @file 09_ic_gosterim_degisimi.cpp
 * @brief Soyutlama: iç gösterimi (Kelvin) istemci kodundan bağımsız olan sıcaklık sınıfı
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Sicaklik {
private:
    double kelvin;                  // İç gösterim: istemciden gizli
public:
    explicit Sicaklik(double celsius) : kelvin(celsius < -273.15 ? 0.0 : celsius + 273.15) {}

    double celsiusOku() const    { return kelvin - 273.15; }
    double fahrenheitOku() const { return celsiusOku() * 9.0 / 5.0 + 32.0; }
    double kelvinOku() const     { return kelvin; }

    bool celsiusAyarla(double c) {
        if (c < -273.15) return false;          // Mutlak sıfırın altı geçersiz
        kelvin = c + 273.15;
        return true;
    }
};

// İstemci kodu: yalnızca public arayüzü kullanır, iç gösterimden habersizdir
void raporla(const Sicaklik& s) {
    std::cout << s.celsiusOku() << " C = " << s.fahrenheitOku()
              << " F = " << s.kelvinOku() << " K\n";
}

int main() {
    Sicaklik motorSargisi(85.0);
    raporla(motorSargisi);
    motorSargisi.celsiusAyarla(-300.0);         // Reddedilir
    motorSargisi.celsiusAyarla(40.0);
    raporla(motorSargisi);
    return 0;
}
