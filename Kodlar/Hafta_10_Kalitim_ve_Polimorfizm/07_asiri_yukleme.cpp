// Kaynak: 07_asiri_yukleme.cpp
#include <iostream>
void ayarla(int aci) {
    std::cout << aci << " derece\n";
}

void ayarla(int aci, int sure) {
    std::cout << aci << " derece, " << sure << " saniye\n";
}

int main() {
    ayarla(90);  // Tek argüman
    ayarla(90, 2);  // İki argüman
}
