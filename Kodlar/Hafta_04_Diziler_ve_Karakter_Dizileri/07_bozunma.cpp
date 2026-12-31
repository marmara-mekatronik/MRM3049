// Kaynak: 07_bozunma.cpp
#include <cstddef>
#include <iostream>

void yazdir(const int* dizi) {   // const int dizi[] ile aynı
    std::size_t bayt = sizeof(dizi);
    std::size_t adet = bayt / sizeof(dizi[0]);
    std::cout << "yazdir: " << bayt << " bayt, sanılan " << adet << '\n';
    for (std::size_t i = 0; i < adet; ++i) std::cout << dizi[i] << ' ';
    std::cout << '\n';
}

int main() {
    int tork[5] = {120, 145, 132, 160, 151};
    std::cout << "main: " << sizeof(tork) << " bayt\n";
    yazdir(tork);
}
