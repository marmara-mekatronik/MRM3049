// Kaynak: 13_sanal_taban.cpp
#include <iostream>
struct Cihaz {
    int kimlik = 0;
};

struct SolSurucu : virtual public Cihaz {};
struct SagSurucu : virtual public Cihaz {};
struct CiftSurucu : public SolSurucu, public SagSurucu {};

int main() {
    CiftSurucu kart;
    kart.kimlik = 7;  // İki sürücü bu alanı paylaşır.
    std::cout << "Sol " << kart.SolSurucu::kimlik << "\n";
    std::cout << "Sağ " << kart.SagSurucu::kimlik << "\n";
}
