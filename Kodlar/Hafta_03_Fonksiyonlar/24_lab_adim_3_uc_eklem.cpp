// Kaynak: 24_lab_adim_3_uc_eklem.cpp
#include <cmath>
#include <iostream>
#include <string>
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
void komut(const std::string& ad, double& aci, double hedef,
           double hiz = 30.0) {
    double sure = std::abs(hedef - aci) / hiz;          // saniye
    bool kabul = eklemGuncelle(aci, hedef);
    std::cout << ad << (kabul ? " kabul: " : " ret: ") << aci << " derece, "
        << dereceToRadyan(aci) << " rad, " << (kabul ? sure : 0) << " s\n";
}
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
}
