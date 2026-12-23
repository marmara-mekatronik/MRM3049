// Kaynak: 08_final_metot.cpp
#include <iostream>
class Eyleyici {
public:
    virtual ~Eyleyici() = default;
    virtual void calis() const = 0;
};
class ServoMotor : public Eyleyici {
public:
    void calis() const override final { std::cout << "90 derece\n"; }
};
class KolMotoru : public ServoMotor {
public:
    // void calis() const override {}  // Hata: Metot final.
};

int main() {
    KolMotoru kol;
    kol.calis();
}
