// Kaynak: 05_eksik_uygulama.cpp
#include <iostream>
class Eyleyici {
public:
    virtual ~Eyleyici() = default;
    virtual void calis() const = 0;
    virtual void dur() const = 0;
};
class Motor : public Eyleyici {
public:
    void dur() const override { std::cout << "Dur\n"; }
};
class ServoMotor : public Motor {
public:
    void calis() const override { std::cout << "90 derece\n"; }
};

int main() {
    // Motor m;  // Hata: calis() hâlâ saf sanal.
    ServoMotor kol;
    kol.calis();
    kol.dur();
}
