/**
 * @file 19_lab_adim_4_const_telemetri.cpp
 * @brief Laboratuvar Adım 4 (tam çözüm): const telemetri metotları, const referanslı panel ve mutable sorgu sayacı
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
    double sonCikis;                         // Telemetri için son çıkış
    mutable int sorguSayisi;                 // Tanılama: const metotlarda artar

    double sinirla(double u) const {
        if (u < cikisMin) return cikisMin;
        if (u > cikisMax) return cikisMax;
        return u;
    }

public:
    PIDDenetleyici(double p, double i, double d, double umin, double umax)
        : kp(0.0), ki(0.0), kd(0.0), cikisMin(umin), cikisMax(umax),
          integral(0.0), oncekiHata(0.0), antiWindup(false),
          sonCikis(0.0), sorguSayisi(0) {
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
    void sifirla() { integral = 0.0; oncekiHata = 0.0; sonCikis = 0.0; }

    double hesapla(double hedef, double olcum, double dt) {
        double hata  = hedef - olcum;
        double aday  = integral + hata * dt;            // Aday integral
        double turev = (hata - oncekiHata) / dt;
        oncekiHata   = hata;
        double ham = kp * hata + ki * aday + kd * turev;
        sonCikis   = sinirla(ham);
        if (!antiWindup || sonCikis == ham)     // Doyumda integral dondurulur
            integral = aday;
        return sonCikis;
    }

    // ---- Salt okunur telemetri arayüzü ----
    double sonHataOku() const  { ++sorguSayisi; return oncekiHata; }  // Son hata
    double sonCikisOku() const { ++sorguSayisi; return sonCikis; }
    bool   doyumda() const { return sonCikis <= cikisMin || sonCikis >= cikisMax; }
    int    sorguSayisiOku() const { return sorguSayisi; }
};

void panelYazdir(const PIDDenetleyici& pid, double t) {    // Salt okunur erişim
    std::cout << "  t=" << std::setprecision(2) << t << std::setprecision(1)
              << " s  hata=" << std::setw(6) << pid.sonHataOku()
              << "  PWM=%" << pid.sonCikisOku()
              << (pid.doyumda() ? "  [DOYUM]" : "") << "\n";
    // pid.kazanclariAyarla(0, 0, 0);   // HATA: function is not marked const
}

// Hazır motor modeli: her T periyodunda hız, PWM'in belirlediği
// kararlı değere (K * pwm) doğru yaklaşır. Ayrıntı: Kontrol Sistemleri dersi.
double motorAdim(double rpm, double pwmYuzde, double dt) {
    const double K   = 30.0;   // %1 PWM başına kararlı hız (rpm)
    const double tau = 0.4;    // Zaman sabiti (s): farkın %63'ü bu sürede kapanır
    return rpm + dt * (K * pwmYuzde - rpm) / tau;
}

int main() {
    PIDDenetleyici hizPID(0.02, 0.2, 0.001, 0.0, 100.0);
    hizPID.antiWindupAyarla(true);
    const double dt = 0.05, hedefRpm = 2400.0;
    double rpm = 0.0;

    std::cout << std::fixed << std::setprecision(1);
    for (int k = 1; k <= 60; ++k) {
        double u = hizPID.hesapla(hedefRpm, rpm, dt);
        rpm = motorAdim(rpm, u, dt);          // Hazır model
        if (k == 6 || k % 12 == 0) panelYazdir(hizPID, k * dt);
    }
    std::cout << "Telemetri sorgu sayisi: " << hizPID.sorguSayisiOku() << "\n";
    return 0;
}
