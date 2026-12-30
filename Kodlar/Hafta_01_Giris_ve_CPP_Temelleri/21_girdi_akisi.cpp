// Kaynak: 21_girdi_akisi.cpp
#include <iostream>

int main() {
    int hedefHiz = 0;

    std::cout << "Hedef hız (RPM): ";
    std::cin >> hedefHiz;  // klavyeden tam sayı okur

    std::cout << "Ayarlanan hız: " << hedefHiz << " RPM\n";
}
