// Kaynak: 34_lab_adim_3_cerceve_paketleme.cpp
#include <cstdint>
#include <iomanip>
#include <iostream>
enum class Mod : std::uint8_t { Bosta, Calisiyor, Ariza };
struct Telemetri { int hiz; int sicaklik; Mod mod; std::uint8_t bayrak; };
void durumBelirle(Telemetri& t) {              // ön koşul: t.bayrak == 0
    if (t.sicaklik > 80) { t.bayrak |= 0x01; t.mod = Mod::Ariza; }   // bit 0
    else t.mod = t.hiz != 0 ? Mod::Calisiyor : Mod::Bosta;
    if (t.hiz < 0) t.bayrak |= 0x02;                                 // bit 1: geri yön
}
std::uint8_t toplam(const std::uint8_t d[], int n) {
    unsigned s = 0;
    for (int i = 0; i < n; ++i) s += d[i];
    return static_cast<std::uint8_t>(s);        // toplamın alt 8 biti
}
void paketle(const Telemetri& t, std::uint8_t d[]) {      // d: sıfırlanmış 8 bayt
    const std::uint16_t h = static_cast<std::uint16_t>(t.hiz);
    d[0] = h & 0xFF;    d[1] = h >> 8;                    // düşük bayt önce
    d[2] = t.sicaklik;  d[3] = static_cast<std::uint8_t>(t.mod);
    d[4] = t.bayrak;    d[7] = toplam(d, 7);              // d[5] ve d[6] boş: 0
}
int main() {
    Telemetri t{-2450, 90, Mod::Bosta, 0};
    durumBelirle(t);
    std::uint8_t d[8]{};
    paketle(t, d);
    std::cout << std::hex << std::uppercase << std::setfill('0');
    for (int i = 0; i < 8; ++i) std::cout << std::setw(2) << static_cast<int>(d[i]) << ' ';
    std::cout << '\n';
}
