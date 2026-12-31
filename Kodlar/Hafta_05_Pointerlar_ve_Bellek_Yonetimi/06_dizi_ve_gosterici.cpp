// Kaynak: 06_dizi_ve_gosterici.cpp
#include <iostream>

int main() {
    int d[4] = {12, 45, 78, 90};
    int* p = d;                        // d, &d[0] adresine dönüşür

    std::cout << d[2] << ' ' << *(d + 2) << ' '
              << p[2] << ' ' << *(p + 2) << '\n';
    std::cout << sizeof(d) << " bayt: dizi\n";
    std::cout << sizeof(p) << " bayt: gösterici\n";
    ++p;                               // gösterici ilerler
    // ++d;                            // derlenmez: dizi adı ilerlemez
    std::cout << p[0] << '\n';
}
