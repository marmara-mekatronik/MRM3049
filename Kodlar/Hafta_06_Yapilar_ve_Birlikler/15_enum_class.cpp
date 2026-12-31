// Kaynak: 15_enum_class.cpp
#include <cstdint>
#include <iostream>

enum class Motor  : std::uint8_t { Bosta, Ariza };   // taban tür: 1 bayt
enum class Sensor : std::uint8_t { Hazir, Ariza };   // Ariza adı çakışmaz

int main() {
    const Motor m = Motor::Ariza;          // ad, tür adıyla birlikte yazılır
    // int x = m;                          // derlenmez: örtük dönüşüm yok
    // if (m == Sensor::Ariza) {}          // derlenmez: farklı türler
    if (m == Motor::Ariza) std::cout << "Motor arızalı\n";

    std::cout << "Kod: " << static_cast<int>(m) << '\n';
    std::cout << "Boyut: " << sizeof(Motor) << " bayt\n";
}
