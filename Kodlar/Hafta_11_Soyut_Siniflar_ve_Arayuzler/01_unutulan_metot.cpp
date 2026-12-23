// Kaynak: 01_unutulan_metot.cpp
#include <iostream>
class Eyleyici {
public:
    virtual ~Eyleyici() = default;
    virtual void calis() const { std::cout << "Bekle\n"; }
};

class ServoMotor : public Eyleyici {};  // calis() yazılmadı.

int main() {
    ServoMotor kol;
    kol.calis();
}
