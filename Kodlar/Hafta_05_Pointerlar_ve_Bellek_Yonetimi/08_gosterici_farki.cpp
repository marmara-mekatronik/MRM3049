// Kaynak: 08_gosterici_farki.cpp
#include <cstddef>
#include <iostream>

// Zaman Karmaşıklığı: O(n) - Ek Bellek: O(1)
const int* bul(const int* bas, const int* son, int aranan) {
    for (const int* p = bas; p != son; ++p) {
        if (*p == aranan) return p;
    }
    return nullptr;
}

int main() {
    int kod[4] = {101, 204, 500, 302};
    const int* yer = bul(kod, kod + 4, 500);
    if (yer != nullptr) {
        std::ptrdiff_t indis = yer - kod;   // eleman sayısı, bayt değil
        std::cout << "indis " << indis << '\n';
    }
    if (bul(kod, kod + 4, 999) == nullptr) std::cout << "999 yok\n";
}
