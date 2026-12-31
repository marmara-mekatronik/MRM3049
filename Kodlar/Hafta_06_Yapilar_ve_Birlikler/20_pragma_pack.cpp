// Kaynak: 20_pragma_pack.cpp
#include <cstddef>
#include <cstdint>
#include <iostream>

#pragma pack(push, 1)          // standart dışı: araya dolgu koyma
struct Paketli {
    std::uint8_t durum;
    std::int32_t sayac;        // artık 4'ün katı olmayan konumda
    std::uint8_t kanal;
};
#pragma pack(pop)              // önceki ayara dön

int main() {
    Paketli p{1, 1500, 3};
    // std::int32_t* a = &p.sayac;   // hizasız adres: riskli
    const std::int32_t s = p.sayac;  // güvenli: değeri kopyala
    std::cout << "sizeof: " << sizeof(Paketli) << '\n';
    std::cout << "sayac konumu: " << offsetof(Paketli, sayac) << '\n';
    std::cout << "sayac: " << s << '\n';
}
