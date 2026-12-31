// Kaynak: 13_enum.cpp
#include <iostream>

enum Mod { BOSTA, CALISIYOR, ARIZA };       // 0, 1, 2
enum Komut { DUR = 10, BASLA = 20, DON };   // DON = 21

int main() {
    const Mod mod = CALISIYOR;
    switch (mod) {
        case BOSTA:     std::cout << "Boşta\n";     break;
        case CALISIYOR: std::cout << "Çalışıyor\n"; break;
        case ARIZA:     std::cout << "Arıza\n";     break;
    }
    std::cout << mod << ' ' << DON << '\n';   // tam sayı olarak yazılır
}
