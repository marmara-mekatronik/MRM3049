// Kaynak: 21_void_gosterici.cpp
#include <iostream>

void yazdir(const void* p, char tur) {   // her nesnenin adresini alır
    if (p == nullptr) return;
    if (tur == 'i') {
        std::cout << *static_cast<const int*>(p) << '\n';
    } else if (tur == 'd') {
        std::cout << *static_cast<const double*>(p) << '\n';
    }
}

int main() {
    int sayac = 1024;
    double gerilim = 4.95;
    yazdir(&sayac, 'i');
    yazdir(&gerilim, 'd');
    // yazdir(&gerilim, 'i');   // YANLIŞ: tanımsız davranış
}
