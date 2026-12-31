// Kaynak: 06_ternary.cpp
#include <iostream>

int main() {
    int pil = 15;       // yüzde
    int okuma1 = 450;
    int okuma2 = 512;

    // koşul ? doğruysa bu değer : yanlışsa bu değer
    std::cout << "Pil: " << (pil < 20 ? "DÜŞÜK" : "YETERLİ") << '\n';

    int enBuyuk = (okuma1 > okuma2) ? okuma1 : okuma2;
    std::cout << "En büyük okuma: " << enBuyuk << '\n';
}
