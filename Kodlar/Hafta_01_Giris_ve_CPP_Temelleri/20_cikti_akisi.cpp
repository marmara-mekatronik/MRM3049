// Kaynak: 20_cikti_akisi.cpp
#include <iostream>

int main() {
    int hiz = 1500;
    double gerilim = 12.6;

    // << zincirlenir: parçalar soldan sağa aynı satıra yazılır.
    // std::endl alt satıra geçer ve çıktıyı hemen ekrana gönderir.
    std::cout << "Motor hızı: " << hiz << " RPM, "
              << "Gerilim: " << gerilim << " V" << std::endl;
}
