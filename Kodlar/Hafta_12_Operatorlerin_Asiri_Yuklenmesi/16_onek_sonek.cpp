// Kaynak: 16_onek_sonek.cpp
#include <iostream>
class Enkoder {
private:
    int adim;
public:
    explicit Enkoder(int adim) : adim(adim) {}
    int oku() const { return adim; }
    Enkoder& operator++() {
        ++adim;
        return *this;
    }
    Enkoder& operator--() {
        --adim;
        return *this;
    }
    // Sahte int yalnız sonek biçimini ayırır; değeri kullanılmaz.
    Enkoder operator++(int) {
        Enkoder eski = *this;  // 1) Eski durumu sakla.
        ++(*this);             // 2) Nesneyi artır.
        return eski;           // 3) Eski kopyayı döndür.
    }
    Enkoder operator--(int) {
        Enkoder eski = *this;
        --(*this);
        return eski;
    }
};

int main() {
    Enkoder sayac(5);
    Enkoder eski = sayac++;
    std::cout << "eski=" << eski.oku() << " sayac=" << sayac.oku() << "\n";
    Enkoder yeni = ++sayac;
    std::cout << "yeni=" << yeni.oku() << " sayac=" << sayac.oku() << "\n";
}
