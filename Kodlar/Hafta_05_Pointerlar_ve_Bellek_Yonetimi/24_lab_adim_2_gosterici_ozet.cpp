// Kaynak: 24_lab_adim_2_gosterici_ozet.cpp
#include <iostream>
const int AZAMI = 100;
void ozet(const double* bas, const double* son) {   // ön koşul: bas < son, O(n)
    double t = 0, en = *bas;
    for (const double* p = bas; p != son; ++p) { t += *p; if (*p > en) en = *p; }
    std::cout << son - bas << " ölçüm: ortalama " << t / (son - bas)
              << " V, en yüksek " << en << " V\n";
}
int main() {
    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > AZAMI) {
        std::cout << "Geçersiz boyut\n";
        return 0;
    }
    double* kayit = new double[n];
    int adet = 0;
    while (adet < n && std::cin >> kayit[adet]) ++adet;
    if (adet < n) std::cout << "Eksik veri: " << adet << '/' << n << '\n';
    if (adet > 0) ozet(kayit, kayit + adet);
    delete[] kayit;
}
