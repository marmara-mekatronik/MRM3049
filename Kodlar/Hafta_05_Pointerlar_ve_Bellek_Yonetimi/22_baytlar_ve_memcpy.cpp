// Kaynak: 22_baytlar_ve_memcpy.cpp
#include <cstddef>
#include <cstring>
#include <iostream>

void baytlar(const void* p, std::size_t n) {
    const unsigned char* b = static_cast<const unsigned char*>(p);
    for (std::size_t i = 0; i < n; ++i) {
        std::cout << static_cast<int>(b[i]) << ' ';
    }
    std::cout << '\n';
}

int main() {
    int hiz = 1500;
    unsigned char paket[sizeof(int)] = {};      // seri hattan giden baytlar
    std::memcpy(paket, &hiz, sizeof(int));
    baytlar(paket, sizeof(int));
    int alinan = 0;
    std::memcpy(&alinan, paket, sizeof(int));   // baytlardan int'e
    std::cout << alinan << '\n';
}
