// Kaynak: 26_lab_ek_gorev_1_aci_sarma.cpp
#include <iostream>

// Zaman Karmaşıklığı: O(n) - Ek Bellek: O(n), n: tur sayısı
double aciSar(double aci) {         // sonuç: (-180, 180]
    if (aci > 180) return aciSar(aci - 360);
    if (aci <= -180) return aciSar(aci + 360);
    return aci;                     // taban durum
}

int main() {
    double aci = 0.0;
    while (std::cin >> aci) {
        if (aci > 36000 || aci < -36000) {      // derinlik sınırı
            std::cout << aci << ": aralık dışı\n";
        } else {
            std::cout << aci << " -> " << aciSar(aci) << '\n';
        }
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}
