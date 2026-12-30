// Kaynak: 09_oncelik.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator+(const Vektor3D& diger) const {
        return Vektor3D(x + diger.x, y + diger.y, z + diger.z);
    }
    Vektor3D operator*(double k) const {
        return Vektor3D(x * k, y * k, z * k);
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D a(3, 0, 0), b(0, 2, 0);
    // Aşırı yükleme önceliği değiştirmez: * yine + işleminden öncedir.
    (a + b * 2.0).yazdir();
    ((a + b) * 2.0).yazdir();
}
