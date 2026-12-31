// Kaynak: 16_bellek_sizintisi.cpp
#include <iostream>

void isle(int okuma) {
    int* tampon = new int[1000];
    tampon[0] = okuma;
    if (okuma < 0) {
        delete[] tampon;       // bu satır unutulursa blok sahipsiz kalır
        std::cout << "Geçersiz okuma\n";
        return;
    }
    std::cout << "İşlendi: " << tampon[0] << '\n';
    delete[] tampon;           // unutulursa geçerli okumada sızıntı
}

int main() {
    isle(512);
    isle(-1);
    // int* p = new int(1);
    // p = new int(2);         // YANLIŞ: ilk bloğun adresi kaybolur
}
