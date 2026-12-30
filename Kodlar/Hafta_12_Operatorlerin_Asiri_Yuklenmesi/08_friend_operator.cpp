// Kaynak: 08_friend_operator.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    // friend: üye değildir ama private x, y, z alanlarına erişebilir.
    friend Vektor3D operator+(const Vektor3D& sol, const Vektor3D& sag);
    // Vektor3D operator+(const Vektor3D&) const;  // Hata: a + b belirsiz olur.
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

// Üye olmadığı için this yoktur; iki operand da parametredir.
Vektor3D operator+(const Vektor3D& sol, const Vektor3D& sag) {
    return Vektor3D(sol.x + sag.x, sol.y + sag.y, sol.z + sag.z);
}

int main() {
    // Sabit nesneler de toplanabilir: parametreler const & türündedir.
    const Vektor3D a(3, 0, 0), b(0, 2, 0);
    Vektor3D toplam = a + b;  // operator+(a, b)
    toplam.yazdir();
}
