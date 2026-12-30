// Kaynak: 20_indis_operatoru.cpp
#include <cassert>
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    double& operator[](int i) {  // Referans döner; atama yapılabilir.
        assert(i >= 0 && i < 3);
        if (i == 0) return x;
        if (i == 1) return y;
        return z;
    }
    double operator[](int i) const {  // const nesne: yalnız değer döner.
        assert(i >= 0 && i < 3);
        if (i == 0) return x;
        if (i == 1) return y;
        return z;
    }
    friend std::ostream& operator<<(std::ostream& os, const Vektor3D& v);
};

std::ostream& operator<<(std::ostream& os, const Vektor3D& v) {
    os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
    return os;
}

void bilesenleriYaz(const Vektor3D& v) {  // const sürüm seçilir.
    // v[0] = 9;  // Hata: const nesnede bileşene yazılamaz.
    for (int i = 0; i < 3; ++i) {
        std::cout << v[i] << (i < 2 ? " " : "\n");
    }
}

int main() {
    Vektor3D v(3, 2, 1);
    bilesenleriYaz(v);
    v[1] = 5;  // const olmayan sürüm: y bileşeni değişir.
    std::cout << v << "\n";
    // v[3] = 0;  // Derlenir; çalışırken assert programı durdurur.
}
