// Kaynak: 33_lab_adim_2_durum_ve_bayraklar.cpp
#include <cstdint>
#include <iostream>
enum class Mod : std::uint8_t { Bosta, Calisiyor, Ariza };
struct Telemetri { int hiz; int sicaklik; Mod mod; std::uint8_t bayrak; };
void yazdir(const Telemetri& t) {
    std::cout << "Hız " << t.hiz << " rpm, sıcaklık " << t.sicaklik << " C, mod "
              << static_cast<int>(t.mod) << ", bayrak " << static_cast<int>(t.bayrak) << '\n';
}
void durumBelirle(Telemetri& t) {              // ön koşul: t.bayrak == 0
    if (t.sicaklik > 80) { t.bayrak |= 0x01; t.mod = Mod::Ariza; }   // bit 0
    else t.mod = t.hiz != 0 ? Mod::Calisiyor : Mod::Bosta;
    if (t.hiz < 0) t.bayrak |= 0x02;                                 // bit 1: geri yön
}
int main() {
    Telemetri t{};
    if (!(std::cin >> t.hiz >> t.sicaklik) || t.hiz < -3000 || t.hiz > 3000 ||
        t.sicaklik < 0 || t.sicaklik > 150) {
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    durumBelirle(t);
    yazdir(t);
}
