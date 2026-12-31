// Kaynak: 14_cstring_islevleri.cpp
#include <cstring>
#include <iostream>

int main() {
    char gelen[] = "START";
    char beklenen[] = "START";
    // gelen == beklenen  : içerikleri değil, adresleri karşılaştırır

    std::cout << "strlen: " << std::strlen(gelen) << '\n';
    std::cout << "sizeof: " << sizeof(gelen) << '\n';

    if (std::strcmp(gelen, beklenen) == 0) {
        std::cout << "Komut: başlat\n";
    }
    if (std::strcmp(gelen, "STOP") != 0) {
        std::cout << "STOP değil\n";
    }
}
