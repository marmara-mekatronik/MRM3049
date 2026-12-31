// Kaynak: 23_lab_adim_2_referansla_guncelleme.cpp
#include <iostream>

double dereceToRadyan(double derece);                   // prototip
bool sinirdaMi(double aci, double enAz, double enCok);  // prototip
bool eklemGuncelle(double& aci, double hedef);          // prototip

int main() {
    double aci = 0.0, hedef = 0.0;      // derece
    while (std::cin >> hedef) {
        if (eklemGuncelle(aci, hedef)) std::cout << "kabul: ";
        else                           std::cout << "ret:   ";
        std::cout << "hedef " << hedef << ", konum " << aci
                  << " derece = " << dereceToRadyan(aci) << " rad\n";
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}

double dereceToRadyan(double derece) {
    return derece * 3.14159265358979 / 180.0;
}

bool sinirdaMi(double aci, double enAz, double enCok) {
    return aci >= enAz && aci <= enCok;
}

bool eklemGuncelle(double& aci, double hedef) {
    if (!sinirdaMi(hedef, -90, 90)) return false;   // konum korunur
    aci = hedef;
    return true;
}
