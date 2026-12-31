// Kaynak: 12_yerel_omur.cpp
#include <iostream>

// int& hataliOku() {       // YANLIŞ: yerele referans döner
//     int okuma = 512;
//     return okuma;        // okuma burada yok olur
// }

int sensorOku() {           // doğru: değer kopyalanır
    int okuma = 512;
    return okuma;
}

int main() {
    int deger = sensorOku();
    std::cout << "Okuma: " << deger << '\n';
}
