/**
 * @file 10_varsayilan_kurucu.cpp
 * @brief Varsayılan kurucu (default constructor) ve en can sıkıcı ayrıştırma (most vexing parse)
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  pwm;
    bool ileriYon;
public:
    DCMotor() {                   // Varsayılan kurucu: parametre almaz
        pwm = 0;                  // Güvenli başlangıç: motor durgun
        ileriYon = true;
        std::cout << "DCMotor() cagrildi\n";
    }
    void yazdir() {
        std::cout << "PWM: " << pwm
                  << " | Yon: " << (ileriYon ? "ILERI" : "GERI") << "\n";
    }
};

int main() {
    DCMotor m1;                   // Kurucu otomatik çağrılır
    DCMotor m2{};                 // C++11 süslü parantezli ilklendirme
    // DCMotor m3();              // DİKKAT: nesne değil, fonksiyon bildirimi!
    m1.yazdir();
    m2.yazdir();
    return 0;
}
