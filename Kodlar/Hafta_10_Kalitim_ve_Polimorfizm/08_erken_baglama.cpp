// Kaynak: 08_erken_baglama.cpp
#include <iostream>
class Motor {
public:
    void calis() const { std::cout << "Genel komut\n"; }
};

class ServoMotor : public Motor {
public:
    void calis() const { std::cout << "Servo hareketi\n"; }
};

int main() {
    ServoMotor kol;
    Motor& m = kol;  // m ve kol aynı nesneye erişir.
    kol.calis();  // ServoMotor içindeki metot
    m.calis();  // Motor içindeki metot
}
