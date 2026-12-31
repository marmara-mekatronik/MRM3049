// Kaynak: 19_uye_siralama.cpp
#include <cstdint>
#include <iostream>

struct Karisik {
    std::uint8_t durum;
    std::int32_t sayac;
    std::uint8_t kanal;
};

struct Sirali {             // aynı üyeler, büyükten küçüğe
    std::int32_t sayac;
    std::uint8_t durum;
    std::uint8_t kanal;
};

int main() {
    std::cout << sizeof(Karisik) << ' ' << sizeof(Sirali) << '\n';
    // Karisik[1000]: 1000 elemanlı dizi türü (1000. elemana erişim değil)
    std::cout << "1000 kayıt: " << sizeof(Karisik[1000]) << " ve "
              << sizeof(Sirali[1000]) << " bayt\n";
}
