// Kaynak: 01_dagitik_motor_degiskenleri.cpp
#include <iostream>

int main() {
    // Her motorun hızı ayrı bir değişkende duruyor.
    int motor1Hiz{1200};  // sol motorun hızı (RPM)
    int motor2Hiz{1500};  // sağ motorun hızı (RPM)

    // main içindeki herhangi bir satır bu değişkene yazabilir.
    motor1Hiz = -9999;    // Geçersiz hız, ama kimse engellemez.

    std::cout << "Sol motor: " << motor1Hiz << "\n";
    std::cout << "Sağ motor: " << motor2Hiz << "\n";
}
