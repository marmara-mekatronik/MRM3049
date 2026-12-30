// Kaynak: 13_toleransli_esitlik.cpp
#include <cmath>
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator+(const Vektor3D& diger) const {
        return Vektor3D(x + diger.x, y + diger.y, z + diger.z);
    }
    // Yuvarlama hatası kadar küçük farkları eşit sayarız.
    bool operator==(const Vektor3D& diger) const {
        const double tolerans = 1e-9;
        return std::abs(x - diger.x) < tolerans &&
               std::abs(y - diger.y) < tolerans &&
               std::abs(z - diger.z) < tolerans;
    }
    bool operator!=(const Vektor3D& diger) const {
        return !(*this == diger);  // Eşitlik kuralı tek yerde kalır.
    }
};

int main() {
    Vektor3D toplam = Vektor3D(0.1, 0, 0) + Vektor3D(0.2, 0, 0);
    Vektor3D beklenen(0.3, 0, 0);
    std::cout << (toplam == beklenen ? "Aynı" : "Farklı") << "\n";
}
