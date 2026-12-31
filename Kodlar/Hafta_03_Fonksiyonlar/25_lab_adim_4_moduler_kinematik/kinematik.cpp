// Kaynak: 25_lab_adim_4_moduler_kinematik/kinematik.cpp
#include <cmath>
#include <iostream>
#include "kinematik.h"

bool sinirdaMi(double aci, double enAz, double enCok) {
    return aci >= enAz && aci <= enCok;
}
bool eklemGuncelle(double& aci, double hedef) {
    if (!sinirdaMi(hedef, -90, 90)) return false;   // konum korunur
    aci = hedef;
    return true;
}
void komut(const std::string& ad, double& aci, double hedef,
           double hiz) {
    double sure = std::abs(hedef - aci) / hiz;          // saniye
    bool kabul = eklemGuncelle(aci, hedef);
    std::cout << ad << (kabul ? " kabul: " : " ret: ") << aci << " derece, "
        << dereceToRadyan(aci) << " rad, " << (kabul ? sure : 0) << " s\n";
}
void yazdir(const std::string& ad, double aci) {
    std::cout << ad << ": " << aci << " derece = "
              << dereceToRadyan(aci) << " rad\n";
}
void yazdir(double omuz, double dirsek, double bilek) {
    yazdir("omuz", omuz);
    yazdir("dirsek", dirsek);
    yazdir("bilek", bilek);
}
