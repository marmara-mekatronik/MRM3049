// Kaynak: 22_faktoriyel_sinir.cpp
#include <iostream>
#include <limits>

int main() {
    int n = 0;
    if (!(std::cin >> n) || n < 0 || n > 20) {
        std::cout << "0-20 arası girin\n";  // 21! sığmaz
        return 0;
    }
    long long sonuc = 1;        // 0! = 1
    for (int i = 2; i <= n; ++i) {
        sonuc *= i;
    }
    // int türünün en büyük değeri ile karşılaştır
    bool sigar = sonuc <= std::numeric_limits<int>::max();
    std::cout << n << "! = " << sonuc << ", int'e "
              << (sigar ? "sığar" : "sığmaz") << '\n';
}
