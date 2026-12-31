// Kaynak: 01_boyut_calisirken_belli.cpp
#include <iostream>

int main() {
    const int KAPASITE = 5;
    int kayit[KAPASITE] = {};
    int istenen = 0;
    if (!(std::cin >> istenen) || istenen < 1) {
        std::cout << "Geçersiz sayı\n";
        return 0;
    }
    // int tampon[istenen];   // standart C++: dizi boyutu sabit olmalı
    std::cout << sizeof(kayit) / sizeof(kayit[0]) << " yer var\n";
    if (istenen > KAPASITE) {
        std::cout << istenen - KAPASITE << " kayıt sığmıyor\n";
    }
}
