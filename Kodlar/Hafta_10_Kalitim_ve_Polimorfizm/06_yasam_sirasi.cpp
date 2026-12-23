// Kaynak: 06_yasam_sirasi.cpp
#include <iostream>
class Motor {
public:
    Motor() { std::cout << "Taban kuruldu\n"; }
    ~Motor() { std::cout << "Taban yıkıldı\n"; }
};

class ServoMotor : public Motor {
public:
    ServoMotor() { std::cout << "Servo kuruldu\n"; }
    ~ServoMotor() { std::cout << "Servo yıkıldı\n"; }
};

int main() {
    {
        ServoMotor kol;
        std::cout << "Kol hazır\n";
    }  // kol burada yıkılır.
    std::cout << "Kapsam bitti\n";
}
