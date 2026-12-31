// Kaynak: 13_c_string_fonksiyona.cpp
#include <iostream>

int uzunluk(const char metin[]) {    // boyut parametresi yok
    int n = 0;
    while (metin[n] != '\0') ++n;    // sona kadar say
    return n;
}

int main() {
    char mod[20] = "MANUEL";
    std::cout << "Uzunluk: " << uzunluk(mod) << '\n';
    std::cout << "Kapasite: " << sizeof(mod) << '\n';

    mod[3] = '\0';                   // metin burada biter
    std::cout << mod << ", uzunluk " << uzunluk(mod) << '\n';
}
