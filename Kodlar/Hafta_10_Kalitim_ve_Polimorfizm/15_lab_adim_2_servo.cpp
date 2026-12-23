// Kaynak: 15_lab_adim_2_servo.cpp
#include <iostream>
class Motor {
    int kanal;
public:
    explicit Motor(int k) : kanal(k) {}
    int kanalNo() const { return kanal; }
    virtual ~Motor() = default;
    virtual void calis() const { std::cout << "Bekle\n"; }
};
class ServoMotor : public Motor {
public:
    explicit ServoMotor(int k) : Motor(k) {}
    void calis() const override { std::cout << "90 derece\n"; }
};

int main() {
    ServoMotor kol(1);
    const Motor& m = kol;  // m üzerinden kola erişiriz.
    std::cout << "Kanal " << m.kanalNo() << " | ";
    m.calis();
}
