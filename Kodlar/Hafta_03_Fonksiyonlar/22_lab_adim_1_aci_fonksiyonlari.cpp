// Kaynak: 22_lab_adim_1_aci_fonksiyonlari.cpp
#include <iostream>

double dereceToRadyan(double derece);                   // prototip
bool sinirdaMi(double aci, double enAz, double enCok);  // prototip

int main() {
    double hedef = 0.0;     // derece
    while (std::cin >> hedef) {
        std::cout << hedef << " derece = "
                  << dereceToRadyan(hedef) << " rad: ";
        if (sinirdaMi(hedef, -90, 90)) std::cout << "uygun\n";
        else                           std::cout << "sınır dışı\n";
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}

double dereceToRadyan(double derece) {
    return derece * 3.14159265358979 / 180.0;
}

bool sinirdaMi(double aci, double enAz, double enCok) {
    return aci >= enAz && aci <= enCok;
}
