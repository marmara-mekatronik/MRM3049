// main.cpp - Sınıfın kullanımı
// Derleme: g++ -std=c++14 -Wall main.cpp Enkoder.cpp -o enkoder
#include <iostream>
#include "Enkoder.h"

int main() {
    Enkoder e;
    e.ayarla(600);
    e.darbeEkle(1500);
    std::cout << "Tur sayisi: " << e.turSayisi() << "\n";
    return 0;
}
