// Kaynak: 12_do_while_harf_sorunu.cpp
#include <iostream>

int main() {
    int secim = -1;

    do {                        // gövde en az bir kez çalışır
        std::cout << "Seçim (0-2):\n";
        std::cin >> secim;      // harf gelirse secim 0 olur
    } while (std::cin && (secim < 0 || secim > 2));

    std::cout << "Seçilen: " << secim << '\n';
}
