// Kaynak: 27_lab_adim_1_gerilim_tablosu.cpp
#include <iomanip>
#include <iostream>

int main() {
    const int KANAL = 10;
    const int ham[KANAL] = {512, 102, 850, 950, 420,
                            1010, 310, 620, 780, 205};
    double gerilim[KANAL];
    for (int i = 0; i < KANAL; ++i) {
        gerilim[i] = ham[i] * 5.0 / 1023.0;      // volt
    }
    std::cout << "Kanal   Ham  Volt\n";
    std::cout << std::fixed << std::setprecision(2);
    for (int i = 0; i < KANAL; ++i) {
        std::cout << std::setw(5) << i << std::setw(6) << ham[i]
                  << std::setw(6) << gerilim[i] << '\n';
    }
}
