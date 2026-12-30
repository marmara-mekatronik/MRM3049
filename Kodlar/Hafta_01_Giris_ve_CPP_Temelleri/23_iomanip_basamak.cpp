// Kaynak: 23_iomanip_basamak.cpp
#include <iomanip>   // setprecision
#include <iostream>

int main() {
    double sicaklik = 24.9267;
    double gerilim = 0.249267;

    // fixed: basamak sayısı noktadan sonrası için sayılır.
    // Yalnız ekrandaki yazım yuvarlanır; değişken aynı kalır.
    std::cout << std::fixed;
    std::cout << std::setprecision(2) << sicaklik << "\n";
    std::cout << std::setprecision(4) << gerilim << "\n";
}
