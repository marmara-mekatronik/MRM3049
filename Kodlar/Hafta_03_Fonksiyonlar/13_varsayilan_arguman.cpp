// Kaynak: 13_varsayilan_arguman.cpp
#include <iostream>

void motorSur(int motor, int pwm = 85, bool ileri = true) {
    std::cout << "Motor " << motor << ": PWM " << pwm
              << (ileri ? ", ileri\n" : ", geri\n");
}

// void hataliSur(int pwm = 85, int motor);  // HATA

int main() {
    motorSur(1);                // pwm 85, ileri
    motorSur(2, 200);           // ileri
    motorSur(3, 255, false);
}
