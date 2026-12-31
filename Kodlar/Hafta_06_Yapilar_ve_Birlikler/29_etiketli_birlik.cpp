// Kaynak: 29_etiketli_birlik.cpp
#include <iostream>

enum class Tur { Sicaklik, Devir };

struct Mesaj {
    Tur tur;                  // etiket: hangi üye etkin?
    union {                   // adsız birlik
        float sicaklik;
        int   devir;
    };
};

void yazdir(const Mesaj& m) {
    if (m.tur == Tur::Sicaklik) std::cout << m.sicaklik << " C\n";
    else                        std::cout << m.devir << " rpm\n";
}

int main() {
    Mesaj m{};
    m.tur = Tur::Sicaklik;  m.sicaklik = 36.5f;
    yazdir(m);
    m.tur = Tur::Devir;     m.devir = 1450;    // ikisi birlikte değişir
    yazdir(m);
}
