// Kaynak: 14_siralama.cpp
#include <cmath>
#include <iostream>
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    // Sıralama ölçütünü biz seçeriz: boyun karesi (karekök gerekmez).
    double boyKaresi() const { return x * x + y * y + z * z; }
    bool operator<(const Vektor3D& diger) const {
        return boyKaresi() < diger.boyKaresi();
    }
    // Diğer üç operatör < üzerinden yazılır.
    bool operator>(const Vektor3D& diger) const { return diger < *this; }
    bool operator<=(const Vektor3D& diger) const { return !(diger < *this); }
    bool operator>=(const Vektor3D& diger) const { return !(*this < diger); }
    bool operator==(const Vektor3D& diger) const {
        const double tolerans = 1e-9;
        return std::abs(x - diger.x) < tolerans &&
               std::abs(y - diger.y) < tolerans &&
               std::abs(z - diger.z) < tolerans;
    }
};

const char* cevap(bool dogru) { return dogru ? "Evet" : "Hayır"; }

int main() {
    Vektor3D a(3, 4, 0), b(0, 0, 6), c(0, 5, 0);  // Boylar: 5, 6, 5
    std::cout << "a < b: " << cevap(a < b) << "\n";
    std::cout << "a > b: " << cevap(a > b) << "\n";
    std::cout << "a <= c: " << cevap(a <= c) << "\n";
    std::cout << "c <= a: " << cevap(c <= a) << "\n";
    std::cout << "a == c: " << cevap(a == c) << "\n";  // Boy aynı, yön farklı.
}
