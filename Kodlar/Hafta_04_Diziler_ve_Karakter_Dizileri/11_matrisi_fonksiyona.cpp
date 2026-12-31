// Kaynak: 11_matrisi_fonksiyona.cpp
#include <iostream>

const int SUTUN = 4;

// void yaz(const int m[][], int satir);   // derleme hatası
void enYuksek(const int m[][SUTUN], int satir) {
    for (int i = 0; i < satir; ++i) {
        int en = m[i][0];
        for (int j = 1; j < SUTUN; ++j) {
            if (m[i][j] > en) en = m[i][j];
        }
        std::cout << "Motor " << i + 1 << " en yüksek: " << en << '\n';
    }
}

int main() {
    int s[3][SUTUN] = {{41, 43, 44, 46}, {55, 57, 58, 60},
                       {38, 38, 39, 41}};
    enYuksek(s, 3);
}
