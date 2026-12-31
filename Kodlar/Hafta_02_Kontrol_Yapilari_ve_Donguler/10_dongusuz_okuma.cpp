// Kaynak: 10_dongusuz_okuma.cpp
#include <iostream>

int main() {
    double sicaklik = 0.0;
    if (!(std::cin >> sicaklik)) {      // 1. okuma
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    std::cout << sicaklik << " C: "
              << (sicaklik > 75 ? "ALARM" : "normal") << '\n';

    if (!(std::cin >> sicaklik)) {      // 2. okuma: aynı satırlar
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    std::cout << sicaklik << " C: "
              << (sicaklik > 75 ? "ALARM" : "normal") << '\n';

    if (!(std::cin >> sicaklik)) {      // 3. okuma: yine aynısı
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    std::cout << sicaklik << " C: "
              << (sicaklik > 75 ? "ALARM" : "normal") << '\n';
}
