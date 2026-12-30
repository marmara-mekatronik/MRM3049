// Kaynak: 17_akis_ekleme.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator+(const Vektor3D& diger) const {
        return Vektor3D(x + diger.x, y + diger.y, z + diger.z);
    }
    // Sol operand std::ostream; Vektor3D'nin üyesi olamaz (üye olsa sol operand v olur).
    // Bu operatör silinirse std::cout << a derlenmez.
    friend std::ostream& operator<<(std::ostream& os, const Vektor3D& v);
};

std::ostream& operator<<(std::ostream& os, const Vektor3D& v) {
    os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
    return os;  // Aynı akış döner; sıradaki << onu kullanır.
}

int main() {
    Vektor3D a(3, 0, 0), b(0, 2, 0);
    std::cout << a << " + " << b << " = " << a + b << "\n";
}
