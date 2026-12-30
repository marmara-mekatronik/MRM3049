// Kaynak: 18_akis_cikarma.cpp
#include <iostream>
#include <sstream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    friend std::ostream& operator<<(std::ostream& os, const Vektor3D& v);
    friend std::istream& operator>>(std::istream& is, Vektor3D& v);
};

std::ostream& operator<<(std::ostream& os, const Vektor3D& v) {
    os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
    return os;
}

// Nesne değişeceği için v parametresi const değildir.
std::istream& operator>>(std::istream& is, Vektor3D& v) {
    double yeniX, yeniY, yeniZ;
    if (is >> yeniX >> yeniY >> yeniZ) {  // Üçü de okunduysa ata.
        v.x = yeniX;
        v.y = yeniY;
        v.z = yeniZ;
    }
    return is;
}

int main() {
    std::istringstream satir("3 2 0");  // Klavye yerine metinden okur.
    Vektor3D hedef(0, 0, 0);
    satir >> hedef;
    // std::cin >> hedef;
    std::cout << hedef << "\n";
}
