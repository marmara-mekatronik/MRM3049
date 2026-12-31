// Kaynak: 12_c_string_temel.cpp
#include <iostream>

int main() {
    char komut[] = "STOP";     // derleyici sona '\0' ekler
    // char kisa[4] = "STOP";  // derleme hatası: 5 yer gerekir

    std::cout << komut << '\n';
    std::cout << "sizeof: " << sizeof(komut) << '\n';
    for (int i = 0; i < 5; ++i) {
        std::cout << static_cast<int>(komut[i]) << ' ';  // kod
    }
    std::cout << '\n';
}
