// Kaynak: 26_bit_alanlari.cpp
#include <cstdint>
#include <iostream>

struct Surucu {                  // üye : bit sayısı
    std::uint8_t motorAcik : 1;
    std::uint8_t ileri     : 1;
    std::uint8_t fren      : 1;
    std::uint8_t kademe    : 3;  // 0 ile 7 arası
};

int main() {
    Surucu s{};
    s.motorAcik = 1;             // maske yazmadan
    s.kademe = 5;
    std::cout << sizeof(Surucu) << " bayt, kademe " << static_cast<int>(s.kademe) << '\n';

    int istenen = 9;             // 1001: 3 bite sığmaz
    s.kademe = istenen;          // alt 3 bit kalır: 001
    std::cout << "kademe " << static_cast<int>(s.kademe) << '\n';
    // std::uint8_t* p = &s.kademe;   // derlenmez: bit alanının adresi alınamaz
}
