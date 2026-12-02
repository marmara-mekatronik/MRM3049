/**
 * @file 29_lab_adim_4_friend_kalibrasyon_raporu.cpp
 * @brief Laboratuvar Adım 4 (tam çözüm): friend kalibrasyon raporu ve iki motorlu LIFO yıkım sırası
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

    ~DCMotorSurucu() {
        durdur();                            // Kapsam sonunda motor asla dönmeye devam etmez
        std::cout << "[Yikici] " << ad << " guvenli duruma alindi\n";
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

    void durdur() {
        if (!etkin) return;
        gorevOrani = 0;
        etkin = false;
        std::cout << "  " << ad << " -> DUR\n";
        pinleriYaz(0, 0);                    // H-köprüsü: IN1 = IN2 = 0 -> serbest durma
    }

    void durumYazdir() {
        std::cout << "  " << ad << ": " << (etkin ? "CALISIYOR" : "DURGUN")
                  << " (" << gorevOrani << "/255)\n";
    }

    friend void kalibrasyonRaporu(const DCMotorSurucu& m);
};

void kalibrasyonRaporu(const DCMotorSurucu& m) {   // Üye değil, private'a erişir
    std::cout << "  [Rapor] " << m.ad << ": PWM pini " << m.pwmPini
              << ", gorev orani " << m.gorevOrani << "/255\n";
}

int main() {
    DCMotorSurucu sol("SolTeker", 5, 7, 8);
    DCMotorSurucu sag("SagTeker", 6, 9, 10);

    sol.calistir(Yon::Ileri, 200);
    sag.calistir(Yon::Geri, 300);            // 255'e sınırlanır
    kalibrasyonRaporu(sag);
    sol.durdur();
    return 0;                                // Önce sag, sonra sol yıkılır (LIFO)
}
