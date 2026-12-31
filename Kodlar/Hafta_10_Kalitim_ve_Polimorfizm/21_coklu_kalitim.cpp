// Kaynak: 21_coklu_kalitim.cpp
#include <iostream>
class Motor {
public:
    void dur() const { std::cout << "Motor durdu\n"; }
};

class SicaklikSensoru {
public:
    int oku() const { return 85; }  // Sabit deneme değeri
};

// Taban kurucuları bu sırayla çalışır: önce Motor, sonra SicaklikSensoru.
class AkilliMotor : public Motor, public SicaklikSensoru {
public:
    void denetle() const {
        std::cout << "Sıcaklık " << oku() << " derece\n";
        if (oku() > 70) dur();  // Sınır 70 derece
    }
};

int main() {
    AkilliMotor kol;
    kol.denetle();
}
