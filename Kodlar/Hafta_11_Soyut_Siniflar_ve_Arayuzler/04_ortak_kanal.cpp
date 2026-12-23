// Kaynak: 04_ortak_kanal.cpp
#include <iostream>
class Eyleyici {
    int kanal;
public:
    explicit Eyleyici(int k) : kanal(k) {}
    virtual ~Eyleyici() = default;
    int kanalNo() const { return kanal; }
    virtual void calis() const = 0;
};
class ServoMotor : public Eyleyici {
public:
    explicit ServoMotor(int k) : Eyleyici(k) {}
    void calis() const override { std::cout << "90 derece\n"; }
};

int main() {
    ServoMotor kol(3);
    std::cout << "Kanal " << kol.kanalNo() << "\n";
    kol.calis();
}
