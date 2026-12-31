// Kaynak: 14_ilk_deger.cpp
#include <iostream>

void yazdir(const int* d, int n) {
    for (int i = 0; i < n; ++i) std::cout << d[i] << ' ';
    std::cout << '\n';
}

int main() {
    int* a = new int[4];          // değerler belirsiz: okumadan önce yaz
    int* b = new int[4]{};        // hepsi 0
    int* c = new int[4]{7, 8};    // kalanlar 0
    for (int i = 0; i < 4; ++i) a[i] = i + 1;
    yazdir(a, 4);
    yazdir(b, 4);
    yazdir(c, 4);
    delete[] a;
    delete[] b;
    delete[] c;
}
