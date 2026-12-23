// Kaynak: 12_elmas_iki_taban.cpp
#include <iostream>
struct Cihaz {
    int kimlik = 0;
};

struct SolSurucu : public Cihaz {};
struct SagSurucu : public Cihaz {};
struct CiftSurucu : public SolSurucu, public SagSurucu {};

int main() {
    CiftSurucu kart;
    kart.SolSurucu::kimlik = 7;  // Yalnızca sol taraftaki alan değişir.
    std::cout << "Sol " << kart.SolSurucu::kimlik << "\n";
    std::cout << "Sağ " << kart.SagSurucu::kimlik << "\n";
}
