// Kaynak: 07_bas_son_tarama.cpp
#include <iostream>

// Zaman Karmaşıklığı: O(n) - Ek Bellek: O(1)
int topla(const int* bas, const int* son) {   // son: sondan bir sonrası
    int toplam = 0;
    for (const int* p = bas; p != son; ++p) {
        toplam += *p;
    }
    return toplam;
}

int main() {
    int tork[5] = {10, 20, 30, 40, 50};
    std::cout << topla(tork, tork + 5) << '\n';       // hepsi
    std::cout << topla(tork + 1, tork + 4) << '\n';   // 20, 30, 40
    std::cout << topla(tork, tork) << '\n';           // boş aralık
}
