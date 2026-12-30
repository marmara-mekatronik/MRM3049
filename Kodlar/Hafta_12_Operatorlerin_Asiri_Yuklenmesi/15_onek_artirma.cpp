// Kaynak: 15_onek_artirma.cpp
#include <iostream>
class Enkoder {
private:
    int adim;
public:
    explicit Enkoder(int adim) : adim(adim) {}
    int oku() const { return adim; }
    Enkoder& operator++() {  // Önek: ++sayac
        ++adim;
        return *this;        // Güncel nesnenin kendisi döner.
    }
    Enkoder& operator--() {  // Önek: --sayac
        --adim;
        return *this;
    }
};

int main() {
    Enkoder sayac(0);
    ++sayac;
    std::cout << sayac.oku() << "\n";
    std::cout << (++sayac).oku() << "\n";  // Önce artar, sonra okunur.
    --sayac;
    std::cout << sayac.oku() << "\n";
}
