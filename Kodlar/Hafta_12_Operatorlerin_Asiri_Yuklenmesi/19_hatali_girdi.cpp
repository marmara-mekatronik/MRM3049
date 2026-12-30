// Kaynak: 19_hatali_girdi.cpp
#include <iostream>
#include <sstream>
#include <string>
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

std::istream& operator>>(std::istream& is, Vektor3D& v) {
    double yeniX, yeniY, yeniZ;
    if (is >> yeniX >> yeniY >> yeniZ) {  // Yarım güncelleme olmaz.
        v.x = yeniX;
        v.y = yeniY;
        v.z = yeniZ;
    }
    return is;
}

void satiriOku(const std::string& metin, Vektor3D& hedef) {
    std::istringstream satir(metin);
    if (satir >> hedef) {  // Dönen akış, okumanın başarısını bildirir.
        std::cout << hedef << "\n";
    } else {
        std::cout << "Okunamadı\n";
    }
}

int main() {
    Vektor3D hedef(1, 1, 1);
    satiriOku("7 abc 9", hedef);
    std::cout << hedef << "\n";  // Eski değer korundu.
    satiriOku("7 8 9", hedef);
}
