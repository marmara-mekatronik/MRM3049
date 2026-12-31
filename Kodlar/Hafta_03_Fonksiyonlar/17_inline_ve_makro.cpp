// Kaynak: 17_inline_ve_makro.cpp
#include <iostream>

#define KARE(x) ((x) * (x))

inline int kare(int x) { return x * x; }

int sensorOku(int& okumaSayisi) {
    ++okumaSayisi;
    return 5;
}

int main() {
    int n = 0, m = 0;
    int a = KARE(sensorOku(n));     // iki çağrı
    int b = kare(sensorOku(m));     // bir çağrı
    std::cout << "Makro: " << a << ", okuma " << n << '\n';
    std::cout << "inline: " << b << ", okuma " << m << '\n';
    // KARE(n++);   // tanımsız davranış: n iki kez değişir
}
