// Kaynak: 18_switch_icinde_break.cpp
#include <iostream>

int main() {
    char komut = ' ';

    while (true) {
        if (!(std::cin >> komut)) break;    // girdi bitti
        switch (komut) {
            case 'w':
                std::cout << "Motor ileri\n";
                break;
            case 'x':
                std::cout << "E-STOP\n";
                break;      // yalnız switch'ten çıkar, döngü sürer
        }
    }
}
