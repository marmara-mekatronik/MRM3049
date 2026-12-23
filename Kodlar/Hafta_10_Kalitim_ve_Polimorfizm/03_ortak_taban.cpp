// Kaynak: 03_ortak_taban.cpp
#include <iostream>
class Motor {
public:
    void dur() const { std::cout << "Dur\n"; }
};

class ServoMotor : public Motor {};
class StepMotor : public Motor {};

int main() {
    ServoMotor kol;
    StepMotor tabla;
    kol.dur();  // Kolu durdurur.
    tabla.dur();  // Aynı metot bu kez tablayı durdurur.
}
