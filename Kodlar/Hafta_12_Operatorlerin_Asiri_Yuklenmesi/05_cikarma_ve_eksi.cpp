// Kaynak: 05_cikarma_ve_eksi.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator-(const Vektor3D& diger) const {  // İkili eksi
        return Vektor3D(x - diger.x, y - diger.y, z - diger.z);
    }
    Vektor3D operator-() const {  // Birli eksi: tek operand this.
        return Vektor3D(-x, -y, -z);
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D hedef(5, 4, 3), mevcut(2, 1, 1);
    Vektor3D kalan = hedef - mevcut;  // Sıra önemlidir.
    kalan.yazdir();
    (-kalan).yazdir();                // Aynı hareket, ters yönde.

    // Üç sayı açı (derece) da olabilir: açı hatası = hedef - ölçülen.
    Vektor3D hedefAci(10, 20, 90), olculenAci(8, 25, 85);
    (hedefAci - olculenAci).yazdir();
}
