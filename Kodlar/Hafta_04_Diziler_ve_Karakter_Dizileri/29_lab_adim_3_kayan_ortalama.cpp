// Kaynak: 29_lab_adim_3_kayan_ortalama.cpp
#include <iomanip>
#include <iostream>
const int PENCERE = 5;
double filtrele(double tampon[], int& sira, int& dolu, double yeni) {
    tampon[sira] = yeni;                  // en eskinin üzerine
    sira = (sira + 1) % PENCERE;          // 0 1 2 3 4 0 1 ...
    if (dolu < PENCERE) ++dolu;
    double toplam = 0;
    for (int i = 0; i < dolu; ++i) toplam += tampon[i];  // yalnız dolu gözler
    return toplam / dolu;
}
int main() {
    double tampon[PENCERE] = {};
    int sira = 0, dolu = 0, ham = 0;
    std::cout << std::fixed << std::setprecision(2);
    while (std::cin >> ham) {
        if (ham < 0 || ham > 1023) {
            std::cout << "Aralık dışı: " << ham << '\n';
            continue;
        }
        double v = ham * 5.0 / 1023.0;
        double f = filtrele(tampon, sira, dolu, v);
        std::cout << "ham " << v << " V, filtre " << f << " V\n";
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}
