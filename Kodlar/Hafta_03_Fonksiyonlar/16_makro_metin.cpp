// Kaynak: 16_makro_metin.cpp
#include <iostream>

#define KARE(x) x * x       // metin yapıştırır

inline int kare(int x) {    // değeri hesaplar
    return x * x;
}

int main() {
    std::cout << "Makro: " << KARE(2 + 3) << '\n';
    std::cout << "Fonksiyon: " << kare(2 + 3) << '\n';
}
