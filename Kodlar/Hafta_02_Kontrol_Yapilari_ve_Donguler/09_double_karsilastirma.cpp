// Kaynak: 09_double_karsilastirma.cpp
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double toplam = 0.1 + 0.2;

    std::cout << std::boolalpha;
    std::cout << "== : " << (toplam == 0.3) << '\n';

    // 17 anlamlı basamak: saklanan değer 0.3'ten biraz farklı
    std::cout << std::setprecision(17);
    std::cout << "toplam: " << toplam << '\n';

    // Eşitlik yerine: fark yeterince küçük mü?
    const double TOLERANS = 1e-9;
    bool esit = std::abs(toplam - 0.3) < TOLERANS;
    std::cout << "toleransla: " << esit << '\n';
}
