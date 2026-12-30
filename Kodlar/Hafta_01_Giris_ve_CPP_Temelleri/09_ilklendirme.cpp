// Kaynak: 09_ilklendirme.cpp
#include <iostream>

int main() {
    int a = 10;  // = ile
    int b(20);   // parantez ile
    int c{30};   // süslü parantez ile (C++11)
    int d{};     // boş süslü parantez: 0
    std::cout << a << " " << b << " " << c << " " << d << "\n";

    double olcum{5.7};
    int e = olcum;    // Kesirli kısım atılır: 5
    // int f{olcum};  // Hata: {} veri kaybına izin vermez (GCC: uyarı).
    std::cout << e << "\n";
}
