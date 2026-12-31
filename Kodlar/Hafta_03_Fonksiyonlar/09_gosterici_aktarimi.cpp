// Kaynak: 09_gosterici_aktarimi.cpp
#include <iostream>

void durdur(int* adres) {       // int'in adresini tutar
    if (adres == nullptr) {     // adres yoksa dokunma
        std::cout << "Adres yok\n";
        return;
    }
    *adres = 0;                 // adresteki değişkene yaz
}

int main() {
    int pwm = 170;
    durdur(&pwm);               // &pwm: pwm'in adresi
    std::cout << "main içinde: " << pwm << '\n';
    durdur(nullptr);
}
