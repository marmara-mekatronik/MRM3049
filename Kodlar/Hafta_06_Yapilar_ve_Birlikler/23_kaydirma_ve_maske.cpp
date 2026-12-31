// Kaynak: 23_kaydirma_ve_maske.cpp
#include <bitset>
#include <iostream>

int main() {
    const unsigned maske = 1u << 3;      // yalnız bit 3
    const unsigned x = 0x5A;             // 0101 1010

    std::cout << std::bitset<8>(maske) << '\n';
    std::cout << std::bitset<8>(x >> 4) << '\n';     // üst dört bit
    std::cout << std::bitset<8>(x & 0x0F) << '\n';   // alt dört bit
    std::cout << std::bitset<8>(x << 1) << '\n';     // 2 ile çarpım
}
