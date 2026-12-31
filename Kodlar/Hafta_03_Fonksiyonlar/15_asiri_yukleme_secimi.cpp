// Kaynak: 15_asiri_yukleme_secimi.cpp
#include <iostream>

void goster(int x)    { std::cout << "int: " << x << '\n'; }
void goster(double x) { std::cout << "double: " << x << '\n'; }

int main() {
    goster(5);          // tam eşleşme
    goster(2.5);        // tam eşleşme
    goster('A');        // yükseltme: char -> int
    goster(3.14f);      // yükseltme: float -> double
    // goster(10L);     // HATA: belirsiz çağrı
    goster(static_cast<int>(10L));      // seçim açık
}
