// Kaynak: 07_sayi_solda.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator*(double k) const {
        return Vektor3D(x * k, y * k, z * k);
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

// Sol operand double olduğu için fonksiyon sınıfın dışında yazılır.
// Yalnız public olan v * k kullanıldığından friend gerekmez.
Vektor3D operator*(double k, const Vektor3D& v) {
    return v * k;
}

int main() {
    Vektor3D adim(3, 2, 1);
    (adim * 2.0).yazdir();
    (2.0 * adim).yazdir();
}
