// Kaynak: 10_const_gosterici.cpp
#include <iostream>

int main() {
    int a = 10, b = 20;

    const int* p1 = &a;        // p1 üzerinden yazılamaz
    // *p1 = 15;               // derlenmez
    a = 11;                    // a'nın kendisi const değil
    std::cout << *p1 << '\n';
    p1 = &b;                   // başka adres gösterebilir

    int* const p2 = &a;        // p2'nin adresi değişmez
    *p2 = 35;
    // p2 = &b;                // derlenmez

    const int* const p3 = &b;  // ikisi de yapılamaz
    std::cout << *p1 << ' ' << a << ' ' << *p3 << '\n';
}
