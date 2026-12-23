// Kaynak: 02_tekrarlanan_kod.cpp
#include <iostream>
class ServoMotor {
public:
    void dur() const { std::cout << "Dur\n"; }
};

class StepMotor {
public:
    void dur() const { std::cout << "Dur\n"; }
};

int main() {
    ServoMotor kol;
    StepMotor tabla;
    kol.dur();  // ServoMotor içindeki dur()
    tabla.dur();  // StepMotor içindeki dur()
}
