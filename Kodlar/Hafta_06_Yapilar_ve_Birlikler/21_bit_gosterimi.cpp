// Kaynak: 21_bit_gosterimi.cpp
#include <bitset>       // bitleri yazdırmak için
#include <cstdint>
#include <iostream>

int main() {
    const std::uint8_t a = 5;            // onluk
    const std::uint8_t b = 0x2A;         // onaltılık: 2*16 + 10 = 42
    const std::uint8_t c = 0b10000001;   // ikilik (C++14): 128 + 1

    std::cout << std::bitset<8>(a) << " = " << static_cast<int>(a) << '\n';
    std::cout << std::bitset<8>(b) << " = " << static_cast<int>(b) << '\n';
    std::cout << std::bitset<8>(c) << " = " << static_cast<int>(c) << '\n';
}
