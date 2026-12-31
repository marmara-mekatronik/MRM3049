// Kaynak: 17_sarkan_gosterici.cpp
#include <iostream>

int main() {
    int* p1 = new int(42);
    int* p2 = p1;               // aynı bloğun ikinci adresi

    delete p1;
    p1 = nullptr;               // yalnız p1 temizlendi
    // std::cout << *p2;        // YANLIŞ: sarkan gösterici
    // delete p2;               // YANLIŞ: çift serbest bırakma
    p2 = nullptr;

    delete p1;                  // delete nullptr hiçbir şey yapmaz
    if (p1 == p2) std::cout << "İkisi de boş\n";
}
