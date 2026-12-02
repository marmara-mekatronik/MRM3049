/**
 * @file 26_lab_adim_1_iskelet_ve_kurucu.cpp
 * @brief Laboratuvar Adım 1: const pinler, üye ilklendirme listeli kurucu ve private donanım yardımcı metodu
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class DCMotorSurucu {
private:
    const std::string ad;                    // Değişmez kimlik
    const int pwmPini, in1Pini, in2Pini;     // Donanım pinleri sabittir
    int  gorevOrani;                         // 0 - 255
    bool etkin;

    void pinleriYaz(int in1, int in2) {      // private yardımcı (donanım katmanı)
        std::cout << "    [HAL] IN1(" << in1Pini << ")=" << in1
                  << " IN2(" << in2Pini << ")=" << in2
                  << " PWM(" << pwmPini << ")=" << gorevOrani << "\n";
    }

public:
    DCMotorSurucu(const std::string& motorAdi, int pwm, int in1, int in2)
        : ad(motorAdi), pwmPini(pwm), in1Pini(in1), in2Pini(in2),
          gorevOrani(0), etkin(false) {
        std::cout << "[Kurucu] " << ad << " pinleri yapilandirildi\n";
        pinleriYaz(0, 0);                    // Güvenli başlangıç durumu
    }

    void durumYazdir() {
        std::cout << "  " << ad << ": " << (etkin ? "CALISIYOR" : "DURGUN")
                  << " (" << gorevOrani << "/255)\n";
    }
};

int main() {
    DCMotorSurucu sol("SolTeker", 5, 7, 8);
    DCMotorSurucu sag("SagTeker", 6, 9, 10);
    sol.durumYazdir();
    sag.durumYazdir();
    return 0;
}
