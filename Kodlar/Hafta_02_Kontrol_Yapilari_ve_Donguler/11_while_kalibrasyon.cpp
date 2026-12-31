// Kaynak: 11_while_kalibrasyon.cpp
#include <iostream>

int main() {
    int deger = 120;        // kalibre edilen değer
    int adim = 0;

    while (deger > 50) {    // koşul her turdan önce sınanır
        deger -= 15;        // güncelleme: döngüyü sona yaklaştırır
        ++adim;
        std::cout << "Adım " << adim << ": " << deger << '\n';
    }
    std::cout << adim << " adımda tamam\n";
}
