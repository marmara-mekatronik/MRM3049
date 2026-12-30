// Kaynak: 01_operator_yok.cpp
#include <iostream>
struct Vektor3D {
    double x, y, z;
};

int main() {
    Vektor3D ilk{3, 0, 0};
    Vektor3D ikinci{0, 2, 0};
    Vektor3D toplam{0, 0, 0};
    // toplam = ilk + ikinci;  // Hata: Vektor3D için + tanımlı değil.

    // Derleyici kendi türümüzü toplamayı bilmez; bileşenleri biz toplarız.
    toplam.x = ilk.x + ikinci.x;
    toplam.y = ilk.y + ikinci.y;
    toplam.z = ilk.z + ikinci.z;
    std::cout << "(" << toplam.x << ", " << toplam.y << ", "
              << toplam.z << ")\n";
}
