// Kaynak: 12_new_delete.cpp
#include <iostream>

int main() {
    int* p = new int(100);     // öbekte bir int, ilk değeri 100
    std::cout << *p << '\n';
    *p = 450;                  // bloğun adı yok; adresiyle erişilir
    std::cout << *p << '\n';

    delete p;                  // bloğu geri ver
    p = nullptr;               // eski adresi unut
    if (p == nullptr) std::cout << "p boş\n";
}
