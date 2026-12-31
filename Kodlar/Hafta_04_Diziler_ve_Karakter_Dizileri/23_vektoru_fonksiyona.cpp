// Kaynak: 23_vektoru_fonksiyona.cpp
#include <iostream>
#include <vector>

double ortalama(const std::vector<double>& v) {   // kopyasız okuma
    if (v.empty()) return 0.0;
    double toplam = 0;
    for (double x : v) toplam += x;
    return toplam / v.size();                     // boyut parametresi yok
}

void kalibre(std::vector<double>& v, double ofset) {   // aslını değiştirir
    for (double& x : v) x += ofset;
}

int main() {
    std::vector<double> isi = {20.0, 22.0, 24.0};
    std::cout << "Ortalama: " << ortalama(isi) << '\n';
    kalibre(isi, 0.5);
    std::cout << "Ortalama: " << ortalama(isi) << '\n';

    std::vector<double> yedek = isi;              // tüm elemanlar kopyalanır
    yedek[0] = 99;
    std::cout << isi[0] << ' ' << yedek[0] << '\n';
}
