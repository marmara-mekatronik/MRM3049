// Kaynak: 21_fibonacci.cpp
#include <iostream>

int main() {
    int n = 0;                  // yazdırılacak terim sayısı
    if (!(std::cin >> n) || n < 1 || n > 93) {
        std::cout << "1-93 arası girin\n";  // 94. terim sığmaz
        return 0;
    }
    long long a = 0, b = 1;     // art arda iki terim
    std::cout << a;
    if (n > 1) std::cout << ' ' << b;

    for (int i = 2; i < n; ++i) {
        long long c = a + b;    // yeni terim
        std::cout << ' ' << c;
        a = b;                  // iki değişkeni kaydır
        b = c;
    }
    std::cout << '\n';
}
