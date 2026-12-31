// Kaynak: 14_enum_sorunlari.cpp
#include <iostream>

enum Motor  { MOTOR_BOSTA, MOTOR_ARIZA };
enum Sensor { SENSOR_HAZIR, SENSOR_ARIZA };
// enum Pompa { MOTOR_ARIZA };   // derlenmez: ad dış kapsamda zaten var

int main() {
    const Motor m = MOTOR_ARIZA;
    const int x = m + 5;          // sessizce tam sayıya dönüştü
    std::cout << x << '\n';
    if (m == 1) std::cout << "m, 1'e eşit\n";
    // if (m == SENSOR_ARIZA) {}  // derlenir (derleyici uyarır): motor ile sensör
}
