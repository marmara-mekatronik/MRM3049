// Kaynak: 10_satir_oncelikli.cpp
#include <iostream>

int main() {
    const int SATIR = 2, SUTUN = 3;
    int m[SATIR][SUTUN] = {{10, 20, 30}, {40, 50, 60}};

    for (int i = 0; i < SATIR; ++i) {
        for (int j = 0; j < SUTUN; ++j) {
            int sira = i * SUTUN + j;       // bellekteki sıra
            std::cout << "m[" << i << "][" << j << "] = " << m[i][j]
                      << ", sıra " << sira
                      << ", ofset " << sira * sizeof(int) << " bayt\n";
        }
    }
}
