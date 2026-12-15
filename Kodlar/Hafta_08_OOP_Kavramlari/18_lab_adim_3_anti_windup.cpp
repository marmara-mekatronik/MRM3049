/**
 * @file 18_lab_adim_3_anti_windup.cpp
 * @brief Laboratuvar Adım 3: koşullu integrasyon ile anti-windup ve aşım karşılaştırması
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
    bool   antiWindup;

    double sinirla(double u) const {
        if (u < cikisMin) return cikisMin;
        if (u > cikisMax) return cikisMax;
        return u;
    }

public:
    PIDDenetleyici(double p, double i, double d, double umin, double umax)
        : kp(0.0), ki(0.0), kd(0.0), cikisMin(umin), cikisMax(umax),
          integral(0.0), oncekiHata(0.0), antiWindup(false) {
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

    void antiWindupAyarla(bool etkin) { antiWindup = etkin; }
    void sifirla() { integral = 0.0; oncekiHata = 0.0; }

    double hesapla(double hedef, double olcum, double dt) {
        double hata  = hedef - olcum;
        double aday  = integral + hata * dt;            // Aday integral
        double turev = (hata - oncekiHata) / dt;
        oncekiHata   = hata;
        double ham = kp * hata + ki * aday + kd * turev;
        double u   = sinirla(ham);
        if (!antiWindup || u == ham)            // Doyumda integral dondurulur
            integral = aday;
        return u;
    }
};

// Hazır motor modeli: her T periyodunda hız, PWM'in belirlediği
// kararlı değere (K * pwm) doğru yaklaşır. Ayrıntı: Kontrol Sistemleri dersi.
double motorAdim(double rpm, double pwmYuzde, double dt) {
    const double K   = 30.0;   // %1 PWM başına kararlı hız (rpm)
    const double tau = 0.4;    // Zaman sabiti (s): farkın %63'ü bu sürede kapanır
    return rpm + dt * (K * pwmYuzde - rpm) / tau;
}

double tepeHiz(PIDDenetleyici& pid, double hedefRpm) {  // 3 s benzetim, tepe hız
    const double dt = 0.05;
    double rpm = 0.0, tepe = 0.0;
    for (int k = 1; k <= 60; ++k) {
        double u = pid.hesapla(hedefRpm, rpm, dt);
        rpm = motorAdim(rpm, u, dt);          // Hazır model
        if (rpm > tepe) tepe = rpm;
    }
    return tepe;
}

int main() {
    PIDDenetleyici hizPID(0.02, 0.2, 0.001, 0.0, 100.0);
    const double hedef = 2400.0;
    std::cout << std::fixed << std::setprecision(1);

    double t1 = tepeHiz(hizPID, hedef);
    std::cout << "Anti-windup KAPALI: tepe " << t1 << " rpm, asim %"
              << 100.0 * (t1 - hedef) / hedef << "\n";

    hizPID.sifirla();
    hizPID.antiWindupAyarla(true);
    double t2 = tepeHiz(hizPID, hedef);
    std::cout << "Anti-windup ACIK  : tepe " << t2 << " rpm, asim %"
              << 100.0 * (t2 - hedef) / hedef << "\n";
    return 0;
}
