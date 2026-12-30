// Kaynak: 06_skaler_carpim.cpp
#include <cassert>
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator*(double k) const {
        return Vektor3D(x * k, y * k, z * k);
    }
    Vektor3D operator/(double k) const {
        assert(k != 0.0);  // Sıfıra bölme programlama hatasıdır.
        return Vektor3D(x / k, y / k, z / k);
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D adim(3, 2, 1);
    Vektor3D buyuk = adim * 2.0;  // adim.operator*(2.0)
    // Vektor3D ters = 2.0 * adim;  // Hata: Sol operand double.
    buyuk.yazdir();
    (buyuk / 2.0).yazdir();
}
