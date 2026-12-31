// Kaynak: 06_sinir_denetimi.cpp
#include <iostream>

int main() {
    const int N = 5;
    int sensor[N] = {12, 45, 33, 27, 50};    // indisler 0..4
    // for (int i = 0; i <= N; ++i)   // sensor[5] yok: tanımsız

    int i = 0;
    while (std::cin >> i) {
        if (i >= 0 && i < N) {
            std::cout << "sensor[" << i << "] = " << sensor[i] << '\n';
        } else {
            std::cout << "Geçersiz indis: " << i << '\n';
        }
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}
