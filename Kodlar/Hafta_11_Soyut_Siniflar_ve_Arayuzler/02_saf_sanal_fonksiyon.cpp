// Kaynak: 02_saf_sanal_fonksiyon.cpp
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

int main() {
    // Eyleyici cihaz;  // Hata: Soyut sınıftan nesne oluşturulamaz.
    ServoMotor kol;
    kol.calis();
}
