// Kaynak: 35_lab_adim_4_cerceve_cozme.cpp
#include <cstdint>
#include <iostream>
enum class Mod : std::uint8_t { Bosta, Calisiyor, Ariza };
struct Telemetri { int hiz; int sicaklik; Mod mod; std::uint8_t bayrak; };
void yazdir(const Telemetri& t) {
    std::cout << "Hız " << t.hiz << " rpm, sıcaklık " << t.sicaklik << " C, mod "
              << static_cast<int>(t.mod) << ", bayrak " << static_cast<int>(t.bayrak) << '\n';
}
std::uint8_t toplam(const std::uint8_t d[], int n) {
    unsigned s = 0;
    for (int i = 0; i < n; ++i) s += d[i];
    return static_cast<std::uint8_t>(s);        // toplamın alt 8 biti
}
bool coz(const std::uint8_t d[], Telemetri& t) {
    const int h = d[0] | (d[1] << 8);
    const int hiz = h < 32768 ? h : h - 65536;            // işareti geri ver
    if (d[7] != toplam(d, 7) || hiz < -3000 || hiz > 3000 ||
        d[2] > 150 || d[3] > 2) return false;
    t = {hiz, d[2], static_cast<Mod>(d[3]), d[4]};
    return true;
}
int main() {
    std::uint8_t d[8];    int n = 0;    // n: okunan bayt sayısı
    for (int b = 0; n < 8 && std::cin >> std::hex >> b && b >= 0 && b <= 255; ++n)
        d[n] = static_cast<std::uint8_t>(b);
    if (n < 8) { std::cout << "Geçersiz girdi\n"; return 0; }
    Telemetri t{};
    if (coz(d, t)) yazdir(t);
    else std::cout << "Çerçeve reddedildi\n";
}
