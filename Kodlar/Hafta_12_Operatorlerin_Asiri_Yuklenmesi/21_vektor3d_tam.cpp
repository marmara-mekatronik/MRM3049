// Kaynak: 21_vektor3d_tam.cpp
#include <cassert>
#include <cmath>
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}

    // Bileşik atama: sol operandı günceller.
    Vektor3D& operator+=(const Vektor3D& diger) {
        x += diger.x;
        y += diger.y;
        z += diger.z;
        return *this;
    }
    Vektor3D& operator-=(const Vektor3D& diger) {
        x -= diger.x;
        y -= diger.y;
        z -= diger.z;
        return *this;
    }

    // Aritmetik: yeni nesne üretir.
    Vektor3D operator+(const Vektor3D& diger) const {
        Vektor3D sonuc = *this;
        sonuc += diger;
        return sonuc;
    }
    Vektor3D operator-(const Vektor3D& diger) const {
        Vektor3D sonuc = *this;
        sonuc -= diger;
        return sonuc;
    }
    Vektor3D operator-() const { return Vektor3D(-x, -y, -z); }
    Vektor3D operator*(double k) const {
        return Vektor3D(x * k, y * k, z * k);
    }
    Vektor3D operator/(double k) const {
        assert(k != 0.0);
        return Vektor3D(x / k, y / k, z / k);
    }

    // Karşılaştırma: eşitlik bileşenlere, sıralama boya bakar.
    bool operator==(const Vektor3D& diger) const {
        const double tolerans = 1e-9;
        return std::abs(x - diger.x) < tolerans &&
               std::abs(y - diger.y) < tolerans &&
               std::abs(z - diger.z) < tolerans;
    }
    bool operator!=(const Vektor3D& diger) const { return !(*this == diger); }
    double boyKaresi() const { return x * x + y * y + z * z; }
    bool operator<(const Vektor3D& diger) const {
        return boyKaresi() < diger.boyKaresi();
    }
    bool operator>(const Vektor3D& diger) const { return diger < *this; }
    bool operator<=(const Vektor3D& diger) const { return !(diger < *this); }
    bool operator>=(const Vektor3D& diger) const { return !(*this < diger); }

    // İndis: 0 -> x, 1 -> y, 2 -> z
    double& operator[](int i) {
        assert(i >= 0 && i < 3);
        if (i == 0) return x;
        if (i == 1) return y;
        return z;
    }
    double operator[](int i) const {
        assert(i >= 0 && i < 3);
        if (i == 0) return x;
        if (i == 1) return y;
        return z;
    }

    friend std::ostream& operator<<(std::ostream& os, const Vektor3D& v);
    friend std::istream& operator>>(std::istream& is, Vektor3D& v);
};

// Sol operand sınıfımız olmadığı için aşağıdakiler üye değildir.
Vektor3D operator*(double k, const Vektor3D& v) { return v * k; }

std::ostream& operator<<(std::ostream& os, const Vektor3D& v) {
    os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
    return os;
}

std::istream& operator>>(std::istream& is, Vektor3D& v) {
    double yeniX, yeniY, yeniZ;
    if (is >> yeniX >> yeniY >> yeniZ) {
        v.x = yeniX;
        v.y = yeniY;
        v.z = yeniZ;
    }
    return is;
}

int main() {
    Vektor3D konum(3, 0, 0), adim(0, 2, 0);
    konum += adim;
    std::cout << konum << "\n";
    std::cout << 2.0 * konum << "\n";
}
