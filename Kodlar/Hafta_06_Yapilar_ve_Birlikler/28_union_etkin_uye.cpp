// Kaynak: 28_union_etkin_uye.cpp
#include <cstdint>
#include <cstring>
#include <iostream>

union Deger {
    std::int32_t tam;
    float        gerilim;
};

int main() {
    Deger d{};
    d.tam = 100;
    std::cout << d.tam << '\n';
    d.gerilim = 3.3f;              // aynı 4 baytın üzerine yazar
    std::cout << d.gerilim << '\n';
    // std::cout << d.tam;         // tanımsız davranış: tam artık etkin değil

    std::uint32_t bitler = 0;      // baytları görmenin tanımlı yolu
    std::memcpy(&bitler, &d, sizeof bitler);
    std::cout << std::hex << "0x" << bitler << '\n';
}
