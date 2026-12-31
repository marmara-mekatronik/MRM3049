// Kaynak: 24_dort_bit_islemi.cpp
#include <bitset>
#include <cstdint>
#include <iostream>

const std::uint8_t MOTOR = 1u << 0;    // bit 0: motor açık
const std::uint8_t YON   = 1u << 1;    // bit 1: 1 ileri, 0 geri

void goster(std::uint8_t r) { std::cout << std::bitset<8>(r) << '\n'; }

int main() {
    std::uint8_t reg = 0;
    reg |= MOTOR;           // kur: biti 1 yap
    goster(reg);
    reg ^= YON;             // çevir: 0 ise 1, 1 ise 0
    goster(reg);
    reg &= ~MOTOR;          // sil: biti 0 yap
    goster(reg);
    const bool ileri = (reg & YON) != 0;   // sına
    std::cout << (ileri ? "ileri\n" : "geri\n");
}
