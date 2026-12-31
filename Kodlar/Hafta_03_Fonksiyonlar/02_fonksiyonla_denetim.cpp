// Kaynak: 02_fonksiyonla_denetim.cpp
#include <iostream>

bool kritikMi(double sicaklik, double basinc) {
    return sicaklik > 80 || basinc > 6.0;   // kural tek yerde
}

void motorDenetle(int no, double sicaklik, double basinc) {
    std::cout << "Motor " << no << " (" << sicaklik << " C, "
              << basinc << " bar): ";
    if (kritikMi(sicaklik, basinc)) std::cout << "KRİTİK\n";
    else                            std::cout << "güvenli\n";
}

int main() {
    motorDenetle(1, 45, 3.2);
    motorDenetle(2, 72, 6.4);
    motorDenetle(3, 85, 4.0);
}
