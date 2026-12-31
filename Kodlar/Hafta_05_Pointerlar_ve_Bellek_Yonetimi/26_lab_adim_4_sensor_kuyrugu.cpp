// Kaynak: 26_lab_adim_4_sensor_kuyrugu.cpp
#include <iostream>
const int K = 3;
void ozet(const double* bas, const double* son) {   // ön koşul: bas < son, O(n)
    double t = 0, en = *bas;
    for (const double* p = bas; p != son; ++p) { t += *p; if (*p > en) en = *p; }
    std::cout << son - bas << " ölçüm: ortalama " << t / (son - bas)
              << " V, en yüksek " << en << " V\n";
}
double* ileri(double* p, double* bas, double* son) {   // sondan sonra başa, O(1)
    return p + 1 == son ? bas : p + 1;
}
int main() {
    double q[K] = {}, v = 0;
    double *koy = q, *al = q;                // yazma ve okuma yeri
    int dolu = 0;
    while (std::cin >> v) {
        if (v >= 0) {                        // yeni ölçüm
            *koy = v;
            koy = ileri(koy, q, q + K);
            if (dolu < K) ++dolu; else al = ileri(al, q, q + K);
        } else if (dolu > 0) {               // eksi sayı: en eskiyi işle
            std::cout << "İşlendi: " << *al << " V\n";
            al = ileri(al, q, q + K);
            --dolu;
        } else std::cout << "Kuyruk boş\n";
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
    std::cout << "Kuyrukta " << dolu << " ölçüm\n";
    if (dolu == K) ozet(q, q + K);           // dolu halka: sıra önemsiz
}
