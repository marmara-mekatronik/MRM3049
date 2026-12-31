// Kaynak: 03_ilklendirme.cpp
#include <iostream>

int main() {
    int a[5] = {10, 20, 30, 40, 50};   // tümü verildi
    int b[5] = {12, 45};               // kalanlar 0
    int c[5] = {};                     // hepsi 0
    int d[] = {3, 5, 12};              // boyut 3 sayılır
    int e[5] = {1};                    // yalnız ilki 1
    // int f[5];   // yerel ve değersiz: okumak tanımsız davranış

    for (int x : a) std::cout << x << ' ';
    std::cout << '\n';
    for (int x : b) std::cout << x << ' ';
    std::cout << '\n';
    for (int x : c) std::cout << x << ' ';
    std::cout << '\n';
    for (int x : d) std::cout << x << ' ';
    std::cout << '\n';
    for (int x : e) std::cout << x << ' ';
    std::cout << '\n';
}
