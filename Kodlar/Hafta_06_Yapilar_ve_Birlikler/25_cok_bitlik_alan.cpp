// Kaynak: 25_cok_bitlik_alan.cpp
#include <bitset>
#include <cstdint>
#include <iostream>

const unsigned KONUM = 3;                  // hız kademesi: bit 3-5
const unsigned MASKE = 0x07u << KONUM;     // 0011 1000

std::uint8_t kademeYaz(std::uint8_t reg, unsigned kademe) {
    reg &= ~MASKE;                         // 1) alanı temizle
    reg |= (kademe << KONUM) & MASKE;      // 2) yeni değeri yerleştir
    return reg;
}

int main() {
    std::uint8_t reg = 0b00000011;         // motor açık, yön ileri
    reg = kademeYaz(reg, 5);
    std::cout << std::bitset<8>(reg) << '\n';
    reg = kademeYaz(reg, 2);
    std::cout << std::bitset<8>(reg) << '\n';
    std::cout << "kademe " << ((reg & MASKE) >> KONUM) << '\n';   // oku
}
