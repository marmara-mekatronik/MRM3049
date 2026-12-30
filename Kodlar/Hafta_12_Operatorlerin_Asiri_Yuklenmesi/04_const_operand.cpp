// Kaynak: 04_const_operand.cpp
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
    const Vektor3D ilk(3, 0, 0);
    const Vektor3D ikinci(0, 2, 0);
    // operator+ sonundaki const silinirse aşağıdaki satır derlenmez:
    // const nesnede yalnız const üye fonksiyon çağrılabilir.
    Vektor3D toplam = ilk + ikinci;
    toplam.yazdir();
}
