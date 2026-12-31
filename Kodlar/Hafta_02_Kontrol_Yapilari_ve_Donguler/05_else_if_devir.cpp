// Kaynak: 05_else_if_devir.cpp
#include <iostream>

int main() {
    int devir = 0;

    // Okuma başarısızsa ya da devir negatifse devam etme
    if (!(std::cin >> devir) || devir < 0) {
        std::cout << "Geçersiz devir\n";
        return 0;
    }

    if (devir == 0) {               // yalnız ilk doğru dal çalışır
        std::cout << "Motor durdu\n";
    } else if (devir < 1000) {
        std::cout << "Düşük hız\n";
    } else if (devir <= 3000) {
        std::cout << "Nominal hız\n";
    } else {
        std::cout << "Aşırı hız\n";
    }
}
