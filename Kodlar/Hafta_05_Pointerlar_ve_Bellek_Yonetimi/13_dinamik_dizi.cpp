// Kaynak: 13_dinamik_dizi.cpp
#include <iostream>

int main() {
    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > 16) {
        std::cout << "Kanal sayısı 1 ile 16 arasında olmalı\n";
        return 0;
    }
    double* gerilim = new double[n];   // n çalışırken belli
    for (int i = 0; i < n; ++i) gerilim[i] = i * 0.5;
    for (int i = 0; i < n; ++i) std::cout << gerilim[i] << ' ';
    std::cout << '\n';

    delete[] gerilim;                  // new[] ise delete[]
    gerilim = nullptr;
}
