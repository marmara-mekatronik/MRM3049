// Kaynak: 02_topla_fonksiyonu.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D topla(const Vektor3D& diger) const {
        return Vektor3D(x + diger.x, y + diger.y, z + diger.z);
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D a(3, 0, 0), b(0, 2, 0), c(0, 0, 1);
    // Aklımızdaki formül a + b + c; metot zinciri bundan uzaklaşıyor.
    Vektor3D toplam = a.topla(b).topla(c);
    toplam.yazdir();
}
