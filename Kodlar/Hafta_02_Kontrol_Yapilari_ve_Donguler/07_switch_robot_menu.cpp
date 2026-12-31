// Kaynak: 07_switch_robot_menu.cpp
#include <iostream>

int main() {
    char komut = ' ';
    if (!(std::cin >> komut)) {
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    switch (komut) {
        case 'W':       // iki etiket, ortak iş
        case 'w':
            std::cout << "İleri\n";
            break;
        case 'S':
        case 's':
            std::cout << "Geri\n";
            break;
        case 'X':
        case 'x':
            std::cout << "Acil duruş\n";
            break;
        default:        // hiçbir etiket uymazsa
            std::cout << "Bilinmeyen komut\n";
    }
}
