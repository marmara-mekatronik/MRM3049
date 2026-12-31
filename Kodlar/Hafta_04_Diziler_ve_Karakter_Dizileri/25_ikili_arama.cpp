// Kaynak: 25_ikili_arama.cpp
#include <iostream>

// Ön koşul: dizi küçükten büyüğe sıralı. Zaman: O(log n), ek: O(1)
int ikiliAra(const int dizi[], int n, int aranan) {
    int sol = 0, sag = n - 1;
    while (sol <= sag) {
        int orta = sol + (sag - sol) / 2;
        std::cout << sol << ' ' << orta << ' ' << sag << '\n';
        if (dizi[orta] == aranan) return orta;
        if (dizi[orta] < aranan) sol = orta + 1;    // sağ yarı
        else sag = orta - 1;                        // sol yarı
    }
    return -1;
}

int main() {
    int kod[] = {101, 204, 302, 404, 500, 502, 503, 504};
    int yer = ikiliAra(kod, 8, 503);
    std::cout << "503: " << yer << '\n';
    yer = ikiliAra(kod, 8, 300);
    std::cout << "300: " << yer << '\n';
}
