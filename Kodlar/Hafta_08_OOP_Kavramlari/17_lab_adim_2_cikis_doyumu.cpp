/**
 * @file 17_lab_adim_2_cikis_doyumu.cpp
 * @brief Laboratuvar Adım 2: hesapla() metodu ve eyleyici sınırına göre çıkış doyumu (0-100 PWM)
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>

class PIDDenetleyici {
private:
    double kp, ki, kd;                       // Sınıf değişmezi: tüm kazançlar >= 0
    const double cikisMin, cikisMax;         // Eyleyici sınırları (PWM %)
    double integral, oncekiHata;             // İç durum: dış koda kapalı

    double sinirla(double u) const {
        if (u < cikisMin) return cikisMin;
        if (u > cikisMax) return cikisMax;
        return u;
    }

public:
    PIDDenetleyici(double p, double i, double d, double umin, double umax)
        : kp(0.0), ki(0.0), kd(0.0), cikisMin(umin), cikisMax(umax),
          integral(0.0), oncekiHata(0.0) {
        kazanclariAyarla(p, i, d);
    }

    bool kazanclariAyarla(double p, double i, double d) {
        if (p < 0.0 || i < 0.0 || d < 0.0) {
            std::cout << "  [PID] Reddedildi: negatif kazanc\n";
            return false;
        }
        kp = p; ki = i; kd = d;
        return true;
    }

    double hesapla(double hedef, double olcum, double dt) {
        double hata  = hedef - olcum;
        integral    += hata * dt;
        double turev = (hata - oncekiHata) / dt;
        oncekiHata   = hata;
        return sinirla(kp * hata + ki * integral + kd * turev);  // Çıkış doyumu
    }
};

// Hazır motor modeli: her T periyodunda hız, PWM'in belirlediği
// kararlı değere (K * pwm) doğru yaklaşır. Ayrıntı: Kontrol Sistemleri dersi.
double motorAdim(double rpm, double pwmYuzde, double dt) {
    const double K   = 30.0;   // %1 PWM başına kararlı hız (rpm)
    const double tau = 0.4;    // Zaman sabiti (s): farkın %63'ü bu sürede kapanır
    return rpm + dt * (K * pwmYuzde - rpm) / tau;
}

int main() {
    PIDDenetleyici hizPID(0.02, 0.2, 0.001, 0.0, 100.0);
    const double dt = 0.05, hedefRpm = 2400.0;
    double rpm = 0.0;

    std::cout << std::fixed << std::setprecision(1);
    for (int k = 1; k <= 60; ++k) {                    // 3 saniye
        double u = hizPID.hesapla(hedefRpm, rpm, dt);
        rpm = motorAdim(rpm, u, dt);          // Hazır model
        if (k % 10 == 0)
            std::cout << "  t=" << k * dt << " s  PWM=%" << u
                      << "  hiz=" << rpm << " rpm\n";
    }
    return 0;
}
