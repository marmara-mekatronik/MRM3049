// Kaynak: 09_gec_baglama.cpp
#include <iostream>
class Motor {
public:
    virtual ~Motor() = default;
    virtual void calis() const { std::cout << "Genel komut\n"; }
};

class ServoMotor : public Motor {
public:
    void calis() const override { std::cout << "Servo hareketi\n"; }
};

int main() {
    ServoMotor kol;
    Motor& m = kol;  // m ve kol aynı nesneye erişir.
    kol.calis();  // ServoMotor içindeki metot
    m.calis();  // Bu kez servo metodu çalışır.
}
