// Kaynak: 27_union_temelleri.cpp
#include <cstdint>
#include <iostream>

union Deger {               // üyeler aynı yeri paylaşır
    float        sicaklik;  // 4 bayt
    std::int32_t devir;     // 4 bayt
};

int main() {
    Deger d{};
    const bool ayni = static_cast<void*>(&d.sicaklik) ==
                      static_cast<void*>(&d.devir);
    std::cout << "boyut " << sizeof(Deger) << ", aynı adres " << ayni << '\n';

    d.sicaklik = 36.5f;                 // etkin üye: sicaklik
    std::cout << d.sicaklik << " C\n";
    d.devir = 1450;                     // etkin üye artık devir
    std::cout << d.devir << " rpm\n";
}
