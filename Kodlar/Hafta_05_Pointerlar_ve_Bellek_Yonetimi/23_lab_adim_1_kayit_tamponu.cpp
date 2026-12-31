// Kaynak: 23_lab_adim_1_kayit_tamponu.cpp
#include <iostream>
const int AZAMI = 100;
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
    for (int i = 0; i < adet; ++i) {
        std::cout << "Kayıt " << i + 1 << ": " << kayit[i] << " V\n";
    }
    delete[] kayit;
}
