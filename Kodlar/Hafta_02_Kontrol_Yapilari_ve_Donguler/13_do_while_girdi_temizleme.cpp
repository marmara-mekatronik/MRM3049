// Kaynak: 13_do_while_girdi_temizleme.cpp
#include <iostream>
#include <limits>

int main() {
    int secim = -1;

    do {
        std::cout << "Seçim (0-2):\n";
        if (!(std::cin >> secim)) {
            if (std::cin.eof()) {       // girdi bitti
                std::cout << "Girdi bitti\n";
                return 0;
            }
            std::cin.clear();           // hata bayrağını kaldır
            std::cin.ignore(            // kalan satırı at
                std::numeric_limits<std::streamsize>::max(), '\n');
            secim = -1;                 // döngü yeniden sorsun
        }
    } while (secim < 0 || secim > 2);

    std::cout << "Seçilen: " << secim << '\n';
}
