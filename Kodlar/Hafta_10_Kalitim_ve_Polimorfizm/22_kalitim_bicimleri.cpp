// Kaynak: 22_kalitim_bicimleri.cpp
#include <iostream>
struct Motor {
    void dur() const { std::cout << "Dur\n"; }
};

struct KorumaliMotor : protected Motor {
    void durdur() const { std::cout << "Korumalı motor: "; dur(); }
};

struct OzelMotor : private Motor {  // Bundan türeyen dur() çağıramaz.
    void durdur() const { std::cout << "Özel motor: "; dur(); }
};

struct KorumaliServo : public KorumaliMotor {
    void acilDur() const { std::cout << "Türemiş servo: "; dur(); }
};

int main() {
    KorumaliMotor kol;
    OzelMotor tabla;
    KorumaliServo servo;
    kol.durdur();
    tabla.durdur();
    servo.acilDur();  // protected kalıtım: türemiş sınıf çağırabilir.
    // kol.dur();    // HATA: protected kalıtım, dışarıya kapalı
    // tabla.dur();  // HATA: private kalıtım, dışarıya kapalı
}
