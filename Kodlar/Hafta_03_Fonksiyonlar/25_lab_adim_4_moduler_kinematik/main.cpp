// Kaynak: 25_lab_adim_4_moduler_kinematik/main.cpp
#include <iostream>
#include "kinematik.h"

int main() {
    double omuz = 0, dirsek = 0, bilek = 0, hedef = 0;
    int no = 0;
    while (std::cin >> no >> hedef) {
        if (no == 1)      komut("omuz", omuz, hedef);
        else if (no == 2) komut("dirsek", dirsek, hedef);
        else if (no == 3) komut("bilek", bilek, hedef, 90.0);  // hızlı
        else              std::cout << "Bilinmeyen eklem: " << no << '\n';
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
    yazdir(omuz, dirsek, bilek);
}
