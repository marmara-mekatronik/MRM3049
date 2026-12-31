// Kaynak: 18_sizeof_sorunu.cpp
#include <cstddef>      // offsetof
#include <cstdint>
#include <iostream>

struct Kayit {
    std::uint8_t durum;    // 1 bayt
    std::int32_t sayac;    // 4 bayt
    std::uint8_t kanal;    // 1 bayt
};

int main() {
    std::cout << "sizeof: " << sizeof(Kayit) << '\n';
    std::cout << "konumlar: " << offsetof(Kayit, durum) << ' '
              << offsetof(Kayit, sayac) << ' '
              << offsetof(Kayit, kanal) << '\n';
    std::cout << "alignof(int32_t): " << alignof(std::int32_t) << '\n';
}
