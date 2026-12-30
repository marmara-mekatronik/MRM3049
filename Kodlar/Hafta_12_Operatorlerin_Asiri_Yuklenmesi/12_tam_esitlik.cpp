// Kaynak: 12_tam_esitlik.cpp
#include <iomanip>
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator+(const Vektor3D& diger) const {
        return Vektor3D(x + diger.x, y + diger.y, z + diger.z);
    }
    bool operator==(const Vektor3D& diger) const {
        return x == diger.x && y == diger.y && z == diger.z;
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D a(1, 2, 3), b(1, 2, 3);
    std::cout << (a == b ? "Aynı" : "Farklı") << "\n";

    Vektor3D toplam = Vektor3D(0.1, 0, 0) + Vektor3D(0.2, 0, 0);
    Vektor3D beklenen(0.3, 0, 0);
    toplam.yazdir();    // Varsayılan gösterimde ikisi de 0.3 görünür.
    beklenen.yazdir();
    std::cout << (toplam == beklenen ? "Aynı" : "Farklı") << "\n";

    std::cout << std::setprecision(17);  // Saklanan farkı gösterir.
    toplam.yazdir();
    beklenen.yazdir();
}
