// Kaynak: 15_dizi_donduren_fonksiyon.cpp
#include <iostream>

// Dönen dizinin sahibi çağırandır: delete[] onun işi. Ön koşul: n > 0
int* tabloKur(int n) {
    int* tablo = new int[n];
    for (int i = 0; i < n; ++i) tablo[i] = (i + 1) * 10;
    return tablo;              // blok fonksiyondan sonra da yaşar
}

int main() {
    int n = 4;
    int* sonuc = tabloKur(n);
    for (int i = 0; i < n; ++i) std::cout << sonuc[i] << ' ';
    std::cout << '\n';
    delete[] sonuc;
}
