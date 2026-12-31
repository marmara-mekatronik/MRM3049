// Kaynak: 27_lab_ek_gorev_1_ters_cevirme.cpp
#include <iostream>
void takas(int& a, int& b) {
    int gecici = a;
    a = b;
    b = gecici;
}
void tersCevir(int* bas, int* son) {   // ön koşul: bas < son, O(n)
    for (int* sag = son - 1; bas < sag; ++bas, --sag) takas(*bas, *sag);
}
int main() {
    int n = 0;
    if (!(std::cin >> n) || n < 1 || n > 20) {
        std::cout << "Geçersiz boyut\n";
        return 0;
    }
    int* d = new int[n];
    int adet = 0;
    while (adet < n && std::cin >> d[adet]) ++adet;
    if (adet < n) std::cout << "Eksik veri: " << adet << '/' << n << '\n';
    if (adet > 0) tersCevir(d, d + adet);
    for (int i = 0; i < adet; ++i) std::cout << d[i] << ' ';
    std::cout << '\n';
    delete[] d;
}
