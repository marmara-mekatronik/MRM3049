// Kaynak: 18_ozyineleme_faktoriyel.cpp
#include <iostream>

// Zaman Karmaşıklığı: O(n) - Ek Bellek: O(n)
long long faktoriyel(int n) {
    std::cout << "çağrı: " << n << '\n';
    if (n <= 1) return 1;                       // taban durum
    long long sonuc = n * faktoriyel(n - 1);    // küçük problem
    std::cout << "dönüş: " << n << "! = " << sonuc << '\n';
    return sonuc;
}

int main() {
    int n = 0;
    if (!(std::cin >> n) || n < 0 || n > 20) {
        std::cout << "0-20 arası bir sayı girin\n";
        return 0;
    }
    long long f = faktoriyel(n);
    std::cout << "Sonuç: " << f << '\n';
}
