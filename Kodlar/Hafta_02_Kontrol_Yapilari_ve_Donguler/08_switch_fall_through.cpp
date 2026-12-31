// Kaynak: 08_switch_fall_through.cpp
// break deyimleri kasıtlı olarak yazılmadı.
#include <iostream>

int main() {
    int vites = 1;

    switch (vites) {    // case yalnız giriş noktasıdır
        case 1:
            std::cout << "1. Vites ";
        case 2:         // break yok: akış buraya da geçer
            std::cout << "2. Vites ";
        case 3:
            std::cout << "3. Vites";
    }
    std::cout << '\n';
}
