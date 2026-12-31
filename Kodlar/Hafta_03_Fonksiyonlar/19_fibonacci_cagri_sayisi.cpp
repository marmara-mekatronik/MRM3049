// Kaynak: 19_fibonacci_cagri_sayisi.cpp
#include <iostream>

// Zaman Karmaşıklığı: O(2^n) - Ek Bellek: O(n)
long long fibonacci(int n, long long& cagri) {
    ++cagri;                    // her çağrıyı say
    if (n <= 1) return n;       // taban durum
    return fibonacci(n - 1, cagri) + fibonacci(n - 2, cagri);
}

void olc(int n) {
    long long cagri = 0;
    long long sonuc = fibonacci(n, cagri);
    std::cout << "F(" << n << ") = " << sonuc
              << ", çağrı: " << cagri << '\n';
}

int main() {
    olc(5);
    olc(10);
    olc(30);
}
