// Kaynak: 05_eksik_uygulama.cpp
#include <iostream>
struct Eyleyici {
    virtual ~Eyleyici() = default;
    virtual void calis() const = 0;
    virtual void dur() const = 0;
};
struct Motor : public Eyleyici {
    void dur() const override { std::cout << "Dur\n"; }
};
struct ServoMotor : public Motor {
    void calis() const override { std::cout << "90 derece\n"; }
};

int main() {
    // Motor m;  // Hata: calis() hâlâ saf sanal.
    ServoMotor kol;
    kol.calis();
    kol.dur();
}
