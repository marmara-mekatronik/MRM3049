// Kaynak: 11_yerel_dizi_omru.cpp
#include <iostream>

// int* tabloKur() {               // YANLIŞ
//     int tablo[3] = {10, 20, 30};
//     return tablo;               // fonksiyon bitince tablo yok
// }

void doldur(int* hedef, int n) {   // yeri çağıran hazırlar
    for (int i = 0; i < n; ++i) hedef[i] = (i + 1) * 10;
}

int main() {
    int tablo[3] = {};             // boyut derlemede yazılmak zorunda
    doldur(tablo, 3);
    for (int x : tablo) std::cout << x << ' ';
    std::cout << '\n';
}
