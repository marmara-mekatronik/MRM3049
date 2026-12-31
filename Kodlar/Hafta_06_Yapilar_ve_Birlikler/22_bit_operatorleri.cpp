// Kaynak: 22_bit_operatorleri.cpp
#include <bitset>
#include <iostream>

int main() {
    unsigned a = 0b1010;
    unsigned b = 0b1100;

    std::cout << "a & b = " << std::bitset<4>(a & b) << '\n';
    std::cout << "a | b = " << std::bitset<4>(a | b) << '\n';
    std::cout << "a ^ b = " << std::bitset<4>(a ^ b) << '\n';
    std::cout << "~a    = " << std::bitset<4>(~a) << '\n';   // alt 4 bit
    std::cout << "a && b = " << (a && b) << '\n';   // mantıksal: 0 ya da 1
}
