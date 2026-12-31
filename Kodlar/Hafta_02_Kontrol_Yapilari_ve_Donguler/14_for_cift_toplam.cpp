// Kaynak: 14_for_cift_toplam.cpp
#include <iostream>

int main() {
    int toplam = 0;

    // for (başlangıç; koşul; güncelleme)
    for (int i = 0; i <= 10; i += 2) {
        toplam += i;
        std::cout << "i: " << i << ", ara toplam: " << toplam << '\n';
    }
    // i burada kullanılamaz: kapsamı yalnız döngüdür
    std::cout << "Sonuç: " << toplam << '\n';
}
