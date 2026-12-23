// Kaynak: 07_final_sinif.cpp
#include <iostream>
class Eyleyici {
public:
    virtual ~Eyleyici() = default;
    virtual void calis() const = 0;
};
class ServoMotor final : public Eyleyici {
public:
    void calis() const override { std::cout << "90 derece\n"; }
};
// class YeniServo : public ServoMotor {};  // Hata: Sınıf final.

int main() {
    ServoMotor kol;
    kol.calis();
}
