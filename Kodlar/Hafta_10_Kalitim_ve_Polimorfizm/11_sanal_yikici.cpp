// Kaynak: 11_sanal_yikici.cpp
#include <iostream>
class Motor {
public:
    virtual ~Motor() { std::cout << "Taban yıkıldı\n"; }
};

class ServoMotor : public Motor {
public:
    ~ServoMotor() override { std::cout << "Servo yıkıldı\n"; }
};

int main() {
    Motor* p = new ServoMotor;  // Nesne bir servo motordur.
    delete p;  // Önce servo, sonra taban yıkılır.
}
