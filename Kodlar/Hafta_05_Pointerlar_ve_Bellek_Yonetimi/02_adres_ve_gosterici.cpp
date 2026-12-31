// Kaynak: 02_adres_ve_gosterici.cpp
#include <iostream>

int main() {
    int sicaklik = 24;
    int basinc = 101;

    int* p = &sicaklik;                  // p, sicaklik'in adresini tutar
    std::cout << "*p = " << *p << '\n';
    *p = 30;                             // sicaklik'e p üzerinden yaz
    std::cout << "sicaklik = " << sicaklik << '\n';
    p = &basinc;                         // p artık basinc'ı gösteriyor
    std::cout << "*p = " << *p << '\n';
}
