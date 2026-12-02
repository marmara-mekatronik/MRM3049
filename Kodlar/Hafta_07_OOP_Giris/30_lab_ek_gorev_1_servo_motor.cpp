/**
 * @file 30_lab_ek_gorev_1_servo_motor.cpp
 * @brief Laboratuvar Ek Görev 1: const sınırlı, temsilci kuruculu ve park eden yıkıcılı servo motor sınıfı
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class ServoMotor {
private:
    const std::string ad;
    const int pin, minAci, maxAci;
    int aci;
public:
    ServoMotor(const std::string& isim, int p, int minA, int maxA)
        : ad(isim), pin(p), minAci(minA), maxAci(maxA), aci((minA + maxA) / 2) {
        std::cout << "[Kurucu] " << ad << " (pin " << pin << ") ["
                  << minAci << ", " << maxAci << "]\n";
    }
    ServoMotor(const std::string& isim, int p)       // Temsilci kurucu
        : ServoMotor(isim, p, 0, 180) {}

    ~ServoMotor() {
        aci = (minAci + maxAci) / 2;                 // Park konumu: aralık ortası
        std::cout << "[Yikici] " << ad << " park konumuna alindi: " << aci << "\n";
    }

    void konumla(int hedef) {
        if (hedef < minAci) hedef = minAci;          // Mekanik sınır koruması
        if (hedef > maxAci) hedef = maxAci;
        aci = hedef;
        std::cout << "  " << ad << " -> " << aci << " derece\n";
    }
};

int main() {
    ServoMotor tutucu("Tutucu", 3, 10, 120);
    ServoMotor kamera("Kamera", 5);
    tutucu.konumla(150);         // 120'ye sınırlanır
    tutucu.konumla(45);
    kamera.konumla(-20);         // 0'a sınırlanır
    return 0;
}
