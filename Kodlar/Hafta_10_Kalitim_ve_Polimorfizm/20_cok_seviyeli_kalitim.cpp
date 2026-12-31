// Kaynak: 20_cok_seviyeli_kalitim.cpp
#include <iostream>
class Motor {
public:
    Motor() { std::cout << "Motor kuruldu\n"; }
    ~Motor() { std::cout << "Motor yıkıldı\n"; }
};

class ServoMotor : public Motor {
public:
    ServoMotor() { std::cout << "Servo kuruldu\n"; }
    ~ServoMotor() { std::cout << "Servo yıkıldı\n"; }
};

class DijitalServo : public ServoMotor {
public:
    DijitalServo() { std::cout << "Dijital servo kuruldu\n"; }
    ~DijitalServo() { std::cout << "Dijital servo yıkıldı\n"; }
};

int main() {
    {
        DijitalServo kol;  // Kuruluş tabandan başlar.
    }  // kol burada yıkılır; sıra tersine döner.
}
