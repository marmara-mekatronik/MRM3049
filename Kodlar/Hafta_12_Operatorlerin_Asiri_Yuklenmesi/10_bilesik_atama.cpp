// Kaynak: 10_bilesik_atama.cpp
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D& operator+=(const Vektor3D& diger) {
        x += diger.x;
        y += diger.y;
        z += diger.z;
        return *this;  // Güncellenen nesnenin kendisi döner.
    }
    Vektor3D& operator-=(const Vektor3D& diger) {
        x -= diger.x;
        y -= diger.y;
        z -= diger.z;
        return *this;
    }
    Vektor3D operator+(const Vektor3D& diger) const {
        Vektor3D sonuc = *this;  // Kopya değişir, this aynı kalır.
        sonuc += diger;          // Toplama kuralı tek yerde yazılır.
        return sonuc;
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D konum(0, 0, 0), ileri(3, 0, 0), yukari(0, 2, 0);
    konum += ileri;             // konum: (3, 0, 0)
    konum += ileri;             // konum: (6, 0, 0)
    konum -= ileri;             // konum: (3, 0, 0)
    konum.yazdir();
    (konum + yukari).yazdir();  // + yeni bir nesne üretir.
    konum.yazdir();             // konum değişmedi.
}
