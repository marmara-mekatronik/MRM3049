// Kaynak: 03_ilklendirme.cpp
#include <iostream>

struct Olcum {
    int    kanal;
    int    zamanMs;
    double gerilim;
};

void yazdir(const Olcum& o) {
    std::cout << o.kanal << ' ' << o.zamanMs << ' ' << o.gerilim << '\n';
}

int main() {
    Olcum a{2, 150, 3.25};   // sırayla: kanal, zamanMs, gerilim
    Olcum b{};               // bütün üyeler sıfır
    // Olcum d;              // üyelerin değeri belirsiz; okumak tanımsız davranış
    // Olcum e{1.5, 0, 0};   // derlenmez: {} içinde double int'e daraltılamaz
    yazdir(a);
    yazdir(b);
}
