// Kaynak: 05_taban_kurucusu.cpp
#include <iostream>
class Motor {
    int kanal;
public:
    explicit Motor(int k) : kanal(k) {}
    int kanalNo() const { return kanal; }
};

class ServoMotor : public Motor {
    int aci;
public:
    ServoMotor(int k, int a) : Motor(k), aci(a) {}
    void tanit() const {
        std::cout << kanalNo() << ". kanal, " << aci << " derece\n";
    }
};

int main() {
    ServoMotor kol(3, 90);  // Kanal 3, açı 90 derece
    kol.tanit();
}
