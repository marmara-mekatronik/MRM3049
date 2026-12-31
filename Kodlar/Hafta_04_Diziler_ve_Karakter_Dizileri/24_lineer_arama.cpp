// Kaynak: 24_lineer_arama.cpp
#include <iostream>

// Zaman: O(n), ek bellek: O(1)
int ara(const int dizi[], int n, int aranan) {
    for (int i = 0; i < n; ++i) {
        if (dizi[i] == aranan) return i;     // bulundu: indis
    }
    return -1;                               // yok
}

int main() {
    int kod[] = {404, 101, 500, 204, 302};
    const int n = sizeof(kod) / sizeof(kod[0]);

    std::cout << "500: " << ara(kod, n, 500) << '\n';
    std::cout << "999: " << ara(kod, n, 999) << '\n';
    std::cout << "Boş liste: " << ara(kod, 0, 404) << '\n';
}
