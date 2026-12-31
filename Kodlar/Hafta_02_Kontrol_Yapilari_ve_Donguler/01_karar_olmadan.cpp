// Kaynak: 01_karar_olmadan.cpp
#include <iostream>

int main() {
    double sicaklik = 78.5;

    std::cout << "Sıcaklık: " << sicaklik << " C\n";
    // Karar yapısı yok: sıcaklık ne olursa olsun bu satır çalışır
    std::cout << "Fan: kapalı\n";
}
