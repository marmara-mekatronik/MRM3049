// Kaynak: 36_lab_ek_gorev_1_uart_cercevesi.cpp
#include <cstdint>
#include <cstring>
#include <iostream>
std::uint8_t toplam(const std::uint8_t d[], int n) {
    unsigned s = 0;
    for (int i = 0; i < n; ++i) s += d[i];
    return static_cast<std::uint8_t>(s);        // toplamın alt 8 biti
}
int main() {
    std::uint8_t c[6];                     // baş bayt, 4 bayt float, toplam
    int n = 0;
    for (int b = 0; n < 6 && std::cin >> std::hex >> b && b >= 0 && b <= 255; ++n)
        c[n] = static_cast<std::uint8_t>(b);
    if (n < 6) { std::cout << "Geçersiz girdi\n"; return 0; }
    if (c[0] != 0xAA) {
        std::cout << "Baş bayt hatalı\n";
    } else if (c[5] != toplam(c, 5)) {
        std::cout << "Toplam hatalı\n";
    } else {
        float sicaklik = 0.0f;
        std::memcpy(&sicaklik, c + 1, sizeof sicaklik);   // gönderenle aynı sıra
        std::cout << "Sıcaklık " << sicaklik << " C\n";
    }
}
