// Kaynak: 03_toplama_operatoru.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D operator+(const Vektor3D& diger) const {
        return Vektor3D(x + diger.x, y + diger.y, z + diger.z);
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D a(3, 0, 0), b(0, 2, 0);
    Vektor3D toplam = a + b;         // Sol operand this, sağ operand diger.
    Vektor3D acik = a.operator+(b);  // Aynı çağrının açık yazımı.
    toplam.yazdir();
    acik.yazdir();
    a.yazdir();  // Sonuç yeni nesnedir; operandlar değişmez.
    b.yazdir();
}
