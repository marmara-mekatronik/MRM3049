// Kaynak: 28_lab_ek_gorev_2_lidar_haritasi.cpp
#include <iostream>
int main() {
    int r = 0, c = 0;
    if (!(std::cin >> r >> c) || r < 1 || r > 10 || c < 1 || c > 10) {
        std::cout << "Geçersiz boyut\n";
        return 0;
    }
    int** harita = new int*[r];
    for (int i = 0; i < r; ++i) harita[i] = new int[c]{};
    int s = 0, k = 0;
    while (std::cin >> s >> k) {
        if (s >= 0 && s < r && k >= 0 && k < c) harita[s][k] = 1;
        else std::cout << "Harita dışı: " << s << ' ' << k << '\n';
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) std::cout << harita[i][j] << ' ';
        std::cout << '\n';
    }
    for (int i = 0; i < r; ++i) delete[] harita[i];
    delete[] harita;
}
