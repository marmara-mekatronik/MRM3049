// Kaynak: 10_nesne_dilimleme.cpp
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

void kopyayla(Motor m) { m.calis(); }
void referansla(const Motor& m) { m.calis(); }

int main() {
    ServoMotor kol;
    kopyayla(kol);  // Sadece Motor kısmı kopyalanır.
    referansla(kol);  // Aynı servo nesnesi kullanılır.
}
