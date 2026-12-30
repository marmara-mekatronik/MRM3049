// Kaynak: 06_tip_secimi.cpp
#include <iostream>

int main() {
    double gerilim{0.249};     // double: kesirli sayı tutar.
    int tamGerilim = gerilim;  // int: kesirli kısım atılır.

    std::cout << "double: " << gerilim << "\n";
    std::cout << "int: " << tamGerilim << "\n";
}
