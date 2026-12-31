// Kaynak: 04_nullptr_denetimi.cpp
#include <iostream>

void oku(const int* p) {
    if (p == nullptr) {
        std::cout << "Adres yok\n";
        return;
    }
    std::cout << "Okunan: " << *p << " mV\n";
}

int main() {
    // int* q;              // değeri belirsiz
    // *q = 50;             // YANLIŞ: tanımsız davranış
    int* p = nullptr;       // "hiçbir yeri göstermiyor"
    oku(p);
    int batarya = 3700;
    p = &batarya;
    oku(p);
}
