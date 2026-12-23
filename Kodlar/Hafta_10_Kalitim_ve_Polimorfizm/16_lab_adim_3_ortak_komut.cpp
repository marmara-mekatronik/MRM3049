// Kaynak: 16_lab_adim_3_ortak_komut.cpp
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
class StepMotor : public Motor {
public:
    explicit StepMotor(int k) : Motor(k) {}
    void calis() const override { std::cout << "50 adım\n"; }
};
void komutVer(const Motor& m) {
    std::cout << "Kanal " << m.kanalNo() << " | ";
    m.calis();  // Hangi motor gelirse onun metodu çalışır.
}
int main() {
    ServoMotor kol(1);
    StepMotor tabla(2);
    komutVer(kol);
    komutVer(tabla);
}
