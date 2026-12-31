// Kaynak: 04_ayri_if_sorunu.cpp
#include <iostream>

int main() {
    int devir = 500;

    // İki if birbirinden bağımsız: ikisinin de koşulu sınanır
    if (devir < 1000) {
        std::cout << "Düşük hız\n";
    }
    if (devir <= 3000) {
        std::cout << "Nominal hız\n";
    }
}
