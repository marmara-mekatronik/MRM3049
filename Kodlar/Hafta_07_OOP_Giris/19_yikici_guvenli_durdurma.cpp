/**
 * @file 19_yikici_guvenli_durdurma.cpp
 * @brief Yıkıcı (destructor): kapsam sonunda motorun güvenli duruma alınması
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int id;
    int pwm;
public:
    DCMotor(int motorId, int baslangicPwm) : id(motorId), pwm(baslangicPwm) {
        std::cout << "[Kurucu] Motor " << id << " PWM=" << pwm << " ile basladi\n";
    }
    ~DCMotor() {                    // Yıkıcı: parametresiz, dönüş tipi yok
        pwm = 0;                    // Donanımı güvenli duruma çek
        std::cout << "[Yikici] Motor " << id << " durduruldu (PWM=" << pwm << ")\n";
    }
};

int main() {
    {
        DCMotor konveyor(1, 200);
        std::cout << "  ... konveyor calisiyor ...\n";
    }                               // Kapsam sonu -> yıkıcı otomatik çağrılır
    std::cout << "main bitiyor\n";
    return 0;
}
