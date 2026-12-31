// Kaynak: 12_sihirli_sayi.cpp
#include <iostream>

void yazdir(int mod) {
    if (mod == 0) std::cout << "Boşta\n";
    else if (mod == 1) std::cout << "Çalışıyor\n";
    else if (mod == 2) std::cout << "Arıza\n";
}

int main() {
    int mod = 2;          // 2 ne demek?
    yazdir(mod);
    mod = 7;              // derlenir; anlamı yok
    yazdir(mod);          // hiçbir şey yazmaz
    std::cout << "Son kod: " << mod << '\n';
}
