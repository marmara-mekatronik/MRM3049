// Kaynak: 17_break_continue_paket.cpp
#include <iostream>

int main() {
    for (int paket = 1; paket <= 10; ++paket) {
        if (paket == 9) {                   // bağlantı koptu
            std::cout << "Paket " << paket << ": kopma\n";
            break;                          // döngüden tamamen çık
        }
        if (paket == 4 || paket == 7) {     // bozuk paket
            std::cout << "Paket " << paket << " atlandı\n";
            continue;                       // sıradaki tura geç
        }
        std::cout << "Paket " << paket << " işlendi\n";
    }
}
