/**
 * @file 16_lab_adim_1_kapsullenmis_kazanclar.cpp
 * @brief Laboratuvar Adım 1: private PID kazançları, doğrulayan setter ve const getter'lar
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class PIDDenetleyici {
private:
    double kp, ki, kd;                       // Sınıf değişmezi: tüm kazançlar >= 0

public:
    PIDDenetleyici(double p, double i, double d) : kp(0.0), ki(0.0), kd(0.0) {
        kazanclariAyarla(p, i, d);           // Doğrulama tek noktada
    }

    bool kazanclariAyarla(double p, double i, double d) {
        if (p < 0.0 || i < 0.0 || d < 0.0) {
            std::cout << "  [PID] Reddedildi: negatif kazanc\n";
            return false;                    // Eski kazançlar korunur
        }
        kp = p; ki = i; kd = d;
        return true;
    }

    double kpOku() const { return kp; }
    double kiOku() const { return ki; }
    double kdOku() const { return kd; }
};

void kazancYazdir(const PIDDenetleyici& pid) {
    std::cout << "  Kp=" << pid.kpOku() << " Ki=" << pid.kiOku()
              << " Kd=" << pid.kdOku() << "\n";
}

int main() {
    PIDDenetleyici hizPID(0.02, 0.2, 0.001);
    kazancYazdir(hizPID);
    hizPID.kazanclariAyarla(-0.5, 0.2, 0.001);   // Pozitif geri besleme girişimi
    kazancYazdir(hizPID);
    hizPID.kazanclariAyarla(0.03, 0.2, 0.001);
    kazancYazdir(hizPID);
    return 0;
}
