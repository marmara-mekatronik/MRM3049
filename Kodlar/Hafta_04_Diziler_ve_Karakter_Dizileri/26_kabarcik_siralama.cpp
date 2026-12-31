// Kaynak: 26_kabarcik_siralama.cpp
#include <iostream>

void takas(int& a, int& b) { int gecici = a; a = b; b = gecici; }

// Zaman: en kötü O(n^2), sıralı girdide O(n); ek bellek: O(1)
void sirala(int d[], int n) {
    for (int tur = 0; tur < n - 1; ++tur) {
        bool degisti = false;
        for (int i = 0; i < n - 1 - tur; ++i) {
            if (d[i] > d[i + 1]) {
                takas(d[i], d[i + 1]);
                degisti = true;
            }
        }
        if (!degisti) break;                  // dizi sıralı
        for (int i = 0; i < n; ++i) std::cout << d[i] << ' ';
        std::cout << '\n';
    }
}

int main() {
    int olcum[5] = {64, 34, 25, 12, 22};
    sirala(olcum, 5);
}
