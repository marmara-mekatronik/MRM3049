// Kaynak: 25_lab_adim_3_buyuyen_tampon.cpp
#include <iostream>
const int AZAMI = 1024;
void ozet(const double* bas, const double* son) {   // ön koşul: bas < son, O(n)
    double t = 0, en = *bas;
    for (const double* p = bas; p != son; ++p) { t += *p; if (*p > en) en = *p; }
    std::cout << son - bas << " ölçüm: ortalama " << t / (son - bas)
              << " V, en yüksek " << en << " V\n";
}
void buyut(double*& kayit, int& kapasite) {   // Zaman: O(n) - Ek Bellek: O(n)
    double* yeni = new double[2 * kapasite];                  // 1: ayır
    for (int i = 0; i < kapasite; ++i) yeni[i] = kayit[i];    // 2: kopyala
    delete[] kayit;                                           // 3: eskisini sil
    kayit = yeni;                                             // 4: yönlendir
    kapasite *= 2;
}
int main() {
    int kapasite = 2, adet = 0;
    double* kayit = new double[kapasite];
    double v = 0;
    while (adet < AZAMI && std::cin >> v) {
        if (adet == kapasite) buyut(kayit, kapasite);
        kayit[adet++] = v;
    }
    if (adet == AZAMI || !std::cin.eof()) std::cout << "Okuma yarıda kesildi\n";
    std::cout << "Kapasite " << kapasite << '\n';
    if (adet > 0) ozet(kayit, kayit + adet); else std::cout << "Kayıt yok\n";
    delete[] kayit;
}
