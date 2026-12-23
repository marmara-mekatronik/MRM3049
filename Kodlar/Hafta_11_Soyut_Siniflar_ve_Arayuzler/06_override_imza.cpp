// Kaynak: 06_override_imza.cpp
#include <iostream>
class Eyleyici {
public:
    virtual ~Eyleyici() = default;
    virtual void calis() const = 0;
};
class ServoMotor : public Eyleyici {
public:
    // void calis() override {}  // Hata: const eksik.
    void calis() const override { std::cout << "90 derece\n"; }
};

int main() {
    ServoMotor kol;
    const Eyleyici& e = kol;
    e.calis();
}
