// Kaynak: 06_referans_ile_aktarim.cpp
#include <iostream>

struct Olcum {
    int    kanal;
    double gerilim;
};

void kopyayiSifirla(Olcum o) {                       // kopya değişir
    o.gerilim = 0.0;
    std::cout << "İçeride: " << o.gerilim << " V\n";
}
void kalibreEt(Olcum& o, double ofset) {             // asıl kayıt değişir
    o.gerilim -= ofset;
}
void yazdir(const Olcum& o) {                        // kopya yok, yazma yok
    std::cout << "Kanal " << o.kanal << ": " << o.gerilim << " V\n";
}

int main() {
    Olcum a{1, 2.5};
    kopyayiSifirla(a);
    yazdir(a);
    kalibreEt(a, 0.25);
    yazdir(a);
}
