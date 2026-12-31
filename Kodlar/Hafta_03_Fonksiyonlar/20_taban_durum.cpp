// Kaynak: 20_taban_durum.cpp
#include <iostream>

// Zaman Karmaşıklığı: O(n) - Ek Bellek: O(n)
int toplam(int n) {             // 1 + 2 + ... + n
    if (n <= 0) return 0;       // n == 0 olsaydı -3 durmazdı
    return n + toplam(n - 1);
}

// void sonsuz() { sonsuz(); }  // taban durum yok: yığın taşar

int main() {
    std::cout << toplam(5) << '\n';
    std::cout << toplam(-3) << '\n';
}
