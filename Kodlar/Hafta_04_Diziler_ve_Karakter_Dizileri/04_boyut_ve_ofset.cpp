// Kaynak: 04_boyut_ve_ofset.cpp
#include <cstddef>
#include <iostream>

int main() {
    double aci[4] = {10.5, 20.5, 30.5, 45.5};
    std::size_t bayt = sizeof(aci);              // tüm dizi
    std::size_t adet = sizeof(aci) / sizeof(aci[0]);
    std::cout << bayt << " bayt, " << adet << " eleman\n";

    for (std::size_t i = 0; i < adet; ++i) {
        std::cout << "aci[" << i << "] = " << aci[i]
                  << ", ofset " << i * sizeof(aci[0]) << " bayt\n";
    }
}
