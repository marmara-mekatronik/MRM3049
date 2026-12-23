// Kaynak: 19_lab_ek_gorev_2_kanal_secimi.cpp
#include <iostream>
#include <vector>
class Motor {
    int kanal;
public:
    explicit Motor(int k) : kanal(k) {}
    int kanalNo() const { return kanal; }
    virtual ~Motor() = default;
    virtual void calis() const { std::cout << "Bekle\n"; }
};
class ServoMotor : public Motor {
public:
    explicit ServoMotor(int k) : Motor(k) {}
    void calis() const override { std::cout << "90 derece\n"; }
};
class StepMotor : public Motor {
public:
    explicit StepMotor(int k) : Motor(k) {}
    void calis() const override { std::cout << "50 adım\n"; }
};
void komutVer(const Motor& m) {
    std::cout << "Kanal " << m.kanalNo() << " | ";
    m.calis();  // Her motor kendi komutunu yazar.
}
int main() {
    ServoMotor kol(1);
    StepMotor tabla(2);
    const int hedef = 2;
    std::vector<const Motor*> sira = {&kol, &tabla};
    for (const Motor* p : sira) {
        if (p->kanalNo() == hedef) {  // Yalnızca seçilen kanal
            komutVer(*p);  // p adres, *p o adresteki nesnedir.
        }
    }
}
