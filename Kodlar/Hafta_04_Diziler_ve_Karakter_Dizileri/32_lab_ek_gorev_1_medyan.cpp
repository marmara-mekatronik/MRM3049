// Kaynak: 32_lab_ek_gorev_1_medyan.cpp
#include <cstddef>
#include <iostream>
#include <vector>
double medyan(std::vector<int> v) {        // kopya. Zaman O(n^2), ek O(n)
    std::size_t n = v.size();
    for (std::size_t tur = 0; tur + 1 < n; ++tur) {
        for (std::size_t i = 0; i + 1 < n - tur; ++i) {
            if (v[i] > v[i + 1]) {
                int gecici = v[i];
                v[i] = v[i + 1];
                v[i + 1] = gecici;
            }
        }
    }
    if (n % 2 == 1) return v[n / 2];
    return v[n / 2 - 1] / 2.0 + v[n / 2] / 2.0;
}
int main() {
    std::vector<int> ham;
    int x = 0; double toplam = 0;
    while (std::cin >> x) {
        ham.push_back(x);
        toplam += x;
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
    if (ham.empty()) { std::cout << "Veri yok\n"; return 0; }
    std::cout << "Ortalama: " << toplam / ham.size()
              << "\nMedyan: " << medyan(ham)
              << "\nİlk veri: " << ham[0] << '\n';
}
