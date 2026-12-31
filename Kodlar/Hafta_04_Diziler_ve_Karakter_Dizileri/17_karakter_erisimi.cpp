// Kaynak: 17_karakter_erisimi.cpp
#include <cstddef>
#include <cstring>
#include <iostream>
#include <string>

int main() {
    std::string komut = "hiz=1500";
    komut[0] = 'H';                       // tek karakter değişir

    int rakam = 0;
    for (std::size_t i = 0; i < komut.size(); ++i) {
        if (komut[i] >= '0' && komut[i] <= '9') ++rakam;
    }
    std::cout << komut << ", rakam: " << rakam << '\n';

    const char* c = komut.c_str();        // C metni isteyenler için
    std::cout << "strlen: " << std::strlen(c) << '\n';
}
