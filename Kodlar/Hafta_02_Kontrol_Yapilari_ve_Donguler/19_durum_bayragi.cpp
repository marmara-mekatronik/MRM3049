// Kaynak: 19_durum_bayragi.cpp
#include <iostream>

int main() {
    char komut = ' ';
    bool calisiyor = true;      // döngü sürsün mü?

    while (calisiyor && std::cin >> komut) {
        switch (komut) {
            case 'w':
                std::cout << "Motor ileri\n";
                break;
            case 'x':
                std::cout << "E-STOP\n";
                calisiyor = false;  // while koşulu artık yanlış
                break;              // switch'ten çıkar
        }
    }
    std::cout << "Döngü bitti\n";
}
