// Kaynak: 20_dinamik_tablo.cpp
#include <iostream>

int main() {
    int satir = 3, sutun = 4;                 // çalışırken de belirlenebilir
    int** t = new int*[satir];                // satır adresleri tablosu
    for (int i = 0; i < satir; ++i) {
        t[i] = new int[sutun];                // her satır ayrı blok
        for (int j = 0; j < sutun; ++j) t[i][j] = (i + 1) * 10 + j;
    }

    for (int i = 0; i < satir; ++i) {
        for (int j = 0; j < sutun; ++j) std::cout << t[i][j] << ' ';
        std::cout << '\n';
    }

    for (int i = 0; i < satir; ++i) delete[] t[i];   // önce satırlar
    delete[] t;                                      // sonra tablo
}
