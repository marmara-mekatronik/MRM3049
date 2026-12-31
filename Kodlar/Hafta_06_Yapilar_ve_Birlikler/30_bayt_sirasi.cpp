// Kaynak: 30_bayt_sirasi.cpp
#include <cstdint>
#include <cstring>
#include <iomanip>
#include <iostream>

void hexYaz(const std::uint8_t d[], int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << std::hex << std::uppercase << std::setfill('0')
                  << std::setw(2) << static_cast<int>(d[i]) << ' ';
    }
    std::cout << std::dec << '\n';
}

int main() {
    const std::uint16_t devir = 0x0992;    // 2450
    std::uint8_t b[2];
    std::memcpy(b, &devir, sizeof devir);  // bellekteki sıra
    hexYaz(b, 2);

    const float sicaklik = 45.75f;
    std::uint8_t c[4];
    std::memcpy(c, &sicaklik, sizeof sicaklik);
    hexYaz(c, 4);
}
