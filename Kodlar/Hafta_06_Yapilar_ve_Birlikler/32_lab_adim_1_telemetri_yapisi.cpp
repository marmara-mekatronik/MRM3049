// Kaynak: 32_lab_adim_1_telemetri_yapisi.cpp
#include <iostream>

struct Telemetri {
    int hiz;         // rpm, -3000 ile 3000 arası
    int sicaklik;    // C, 0 ile 150 arası
};

void yazdir(const Telemetri& t) {
    std::cout << "Hız " << t.hiz << " rpm, sıcaklık " << t.sicaklik << " C\n";
}

int main() {
    Telemetri t{};
    if (!(std::cin >> t.hiz >> t.sicaklik) || t.hiz < -3000 || t.hiz > 3000 ||
        t.sicaklik < 0 || t.sicaklik > 150) {
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    yazdir(t);
}
