// Kaynak: 30_lab_adim_4_kayit_vektoru.cpp
#include <iomanip>
#include <iostream>
#include <vector>
const int PENCERE = 5;
double filtrele(double tampon[], int& sira, int& dolu, double yeni) {
    tampon[sira] = yeni;                  // en eskinin üzerine
    sira = (sira + 1) % PENCERE;          // 0 1 2 3 4 0 1 ...
    if (dolu < PENCERE) ++dolu;
    double toplam = 0;
    for (int i = 0; i < dolu; ++i) toplam += tampon[i];  // yalnız dolu gözler
    return toplam / dolu;
}
void ozet(const std::vector<double>& kayit) {
    if (kayit.empty()) { std::cout << "Kayıt yok\n"; return; }
    double en = kayit[0];
    for (double f : kayit) if (f > en) en = f;
    std::cout << "Kayıt: " << kayit.size() << ", en çok " << en << " V\n";
}
int main() {
    double tampon[PENCERE] = {};
    int sira = 0, dolu = 0, ham = 0;
    std::vector<double> kayit;          // boyut önceden bilinmiyor
    while (std::cin >> ham) {
        if (ham < 0 || ham > 1023) continue;    // aralık dışı atlanır
        kayit.push_back(filtrele(tampon, sira, dolu, ham * 5.0 / 1023.0));
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
    std::cout << std::fixed << std::setprecision(2);
    ozet(kayit);
}
