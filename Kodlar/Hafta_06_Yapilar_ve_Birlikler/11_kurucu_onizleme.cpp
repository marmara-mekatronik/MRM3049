// Kaynak: 11_kurucu_onizleme.cpp
#include <iostream>

struct Olcum {
    int    kanal;
    double gerilim;

    Olcum(int k, double g) {          // kurucu: adı tür adı, dönüş türü yok
        kanal = k;
        gerilim = g < 0.0 ? 0.0 : g;  // nesne kurulurken denetim
    }
};

int main() {
    Olcum a(1, -2.0);                 // kurucu kendiliğinden çalışır
    std::cout << "Kanal " << a.kanal << ": " << a.gerilim << " V\n";
    a.gerilim = -7.0;                 // üyeler public: denetim atlanır
    std::cout << "Kanal " << a.kanal << ": " << a.gerilim << " V\n";
}
