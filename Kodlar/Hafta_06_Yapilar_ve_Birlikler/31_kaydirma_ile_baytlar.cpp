// Kaynak: 31_kaydirma_ile_baytlar.cpp
#include <cstdint>
#include <iostream>

int main() {
    const int devir = -2450;                       // geri yön
    const std::uint16_t u = static_cast<std::uint16_t>(devir);   // 65536 - 2450

    const std::uint8_t alt = u & 0xFF;             // düşük bayt
    const std::uint8_t ust = u >> 8;               // yüksek bayt
    std::cout << std::hex << std::uppercase << static_cast<int>(alt) << ' '
              << static_cast<int>(ust) << std::dec << '\n';

    const int ham = alt | (ust << 8);              // yeniden birleştir
    const int geri = ham < 32768 ? ham : ham - 65536;   // işareti geri ver
    std::cout << ham << ' ' << geri << '\n';
}
