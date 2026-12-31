// Kaynak: 20_sabit_dizi_yetmiyor.cpp
#include <iostream>

int main() {
    const int KAPASITE = 5;
    double kayit[KAPASITE] = {};
    int n = 0;

    double x = 0;
    while (std::cin >> x) {
        if (n < KAPASITE) {
            kayit[n] = x;
            ++n;
        } else {
            std::cout << "Yer yok, atıldı: " << x << '\n';
        }
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
    for (int i = 0; i < n; ++i) std::cout << kayit[i] << ' ';
    std::cout << '\n';
}
