// Kaynak: 28_lab_adim_2_istatistik.cpp
#include <iomanip>
#include <iostream>
double ortalama(const double d[], int n) {
    double toplam = 0;
    for (int i = 0; i < n; ++i) toplam += d[i];
    return n > 0 ? toplam / n : 0.0;
}
void enKucukEnBuyuk(const double d[], int n, int& az, int& cok) {
    az = 0;
    cok = 0;
    for (int i = 1; i < n; ++i) {
        if (d[i] < d[az]) az = i;
        if (d[i] > d[cok]) cok = i;
    }
}
int main() {
    const int KANAL = 10;
    const int ham[KANAL] = {512, 102, 850, 950, 420,
                            1010, 310, 620, 780, 205};
    double v[KANAL];
    for (int i = 0; i < KANAL; ++i) v[i] = ham[i] * 5.0 / 1023.0;
    int az = 0, cok = 0;
    enKucukEnBuyuk(v, KANAL, az, cok);
    std::cout << std::fixed << std::setprecision(2)
        << "Ortalama: " << ortalama(v, KANAL) << " V\n"
        << "En düşük: kanal " << az << ", " << v[az] << " V\n"
        << "En yüksek: kanal " << cok << ", " << v[cok] << " V\n";
    for (int i = 0; i < KANAL; ++i)
        if (v[i] > 4.5) std::cout << "ALARM: kanal " << i << '\n';
}
