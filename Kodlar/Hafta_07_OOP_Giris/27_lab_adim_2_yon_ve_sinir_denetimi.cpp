/**
 * @file 27_lab_adim_2_yon_ve_sinir_denetimi.cpp
 * @brief Laboratuvar Adım 2: enum class yön bilgisi ve 0-255 görev oranı sınıf değişmezi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

enum class Yon { Ileri, Geri };              // Hafta 6: kapsamlı numaralandırma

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

    void calistir(Yon yon, int hiz) {
        if (hiz < 0)   hiz = 0;              // Sınıf değişmezi: 0 <= gorevOrani <= 255
        if (hiz > 255) hiz = 255;
        gorevOrani = hiz;
        etkin = true;
        bool ileri = (yon == Yon::Ileri);
        std::cout << "  " << ad << " -> " << (ileri ? "ILERI" : "GERI")
                  << " (" << gorevOrani << "/255)\n";
        pinleriYaz(ileri ? 1 : 0, ileri ? 0 : 1);
    }

    void durumYazdir() {
        std::cout << "  " << ad << ": " << (etkin ? "CALISIYOR" : "DURGUN")
                  << " (" << gorevOrani << "/255)\n";
    }
};

int main() {
    DCMotorSurucu sol("SolTeker", 5, 7, 8);
    sol.calistir(Yon::Ileri, 200);
    sol.calistir(Yon::Geri, 300);            // 255'e sınırlanır
    sol.durumYazdir();
    return 0;
}
