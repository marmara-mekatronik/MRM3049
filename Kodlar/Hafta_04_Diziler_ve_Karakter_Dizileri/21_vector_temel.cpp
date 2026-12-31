// Kaynak: 21_vector_temel.cpp
#include <cstddef>
#include <iostream>
#include <vector>

int main() {
    std::vector<double> kayit;          // boş vektör
    double x = 0;
    while (std::cin >> x) {
        kayit.push_back(x);             // sona ekle
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";

    std::cout << "Adet: " << kayit.size() << '\n';
    for (std::size_t i = 0; i < kayit.size(); ++i) {
        std::cout << "kayit[" << i << "] = " << kayit[i] << '\n';
    }
    if (!kayit.empty()) {
        kayit.pop_back();               // sondakini sil
        std::cout << "Silme sonrası adet: " << kayit.size() << '\n';
    }
}
