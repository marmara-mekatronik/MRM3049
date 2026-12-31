// Kaynak: 03_gosterici_degiskeni.cpp
#include <iostream>

int main() {
    int hiz = 1500;
    double gerilim = 3.3;
    int* a = &hiz;
    int* b = a;               // adres kopyalanır, int kopyalanmaz
    double* c = &gerilim;

    *b = 1800;
    std::cout << hiz << ' ' << *a << ' ' << *c << '\n';
    std::cout << sizeof(a) << ' ' << sizeof(c) << '\n';   // adres boyutu
    std::cout << sizeof(*a) << ' ' << sizeof(*c) << '\n'; // gösterilen boyut
    // int* d = &gerilim;     // derlenmez: double'ın adresi int* olamaz
}
