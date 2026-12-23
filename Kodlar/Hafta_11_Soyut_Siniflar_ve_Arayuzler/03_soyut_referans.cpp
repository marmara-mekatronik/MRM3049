// Kaynak: 03_soyut_referans.cpp
#include <iostream>
class Eyleyici {
public:
    virtual ~Eyleyici() = default;
    virtual void calis() const = 0;
};
class ServoMotor : public Eyleyici {
public:
    void calis() const override { std::cout << "90 derece\n"; }
};

void baslat(const Eyleyici& e) {
    e.calis();  // e, çağıranın verdiği motora bağlıdır.
}

int main() {
    ServoMotor kol;
    baslat(kol);
}
