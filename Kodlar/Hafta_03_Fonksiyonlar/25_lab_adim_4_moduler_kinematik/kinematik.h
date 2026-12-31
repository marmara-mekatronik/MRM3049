// Kaynak: 25_lab_adim_4_moduler_kinematik/kinematik.h
#ifndef KINEMATIK_H
#define KINEMATIK_H
#include <string>

const double PI = 3.14159265358979;

inline double dereceToRadyan(double derece) {
    return derece * PI / 180.0;
}
bool sinirdaMi(double aci, double enAz, double enCok);
bool eklemGuncelle(double& aci, double hedef);
void komut(const std::string& ad, double& aci, double hedef,
           double hiz = 30.0);          // varsayılan yalnız burada
void yazdir(const std::string& ad, double aci);
void yazdir(double omuz, double dirsek, double bilek);

#endif
