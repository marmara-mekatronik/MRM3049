// Kaynak: 11_kopya_atama_hatirlatma.cpp
#include <iostream>
// Vektor3D için derleyicinin ürettiği = yeterlidir; burada biçimi hatırlıyoruz.
class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(double x, double y, double z) : x(x), y(y), z(z) {}
    Vektor3D(const Vektor3D&) = default;  // Derleyicinin ürettiği kopya kurucu
    Vektor3D& operator=(const Vektor3D& diger) {
        if (this != &diger) {  // Öz atama denetimi
            x = diger.x;
            y = diger.y;
            z = diger.z;
        }
        return *this;          // c = b = a zincirini sağlar.
    }
    void yazdir() const {
        std::cout << "(" << x << ", " << y << ", " << z << ")\n";
    }
};

int main() {
    Vektor3D a(1, 2, 3), b(0, 0, 0), c(0, 0, 0);
    c = b = a;           // Önce b = a yapılır, sonra sonuç c'ye atanır.
    c.yazdir();
    Vektor3D& ayni = a;  // a nesnesinin ikinci adı
    a = ayni;            // Öz atama: a = a ile aynı durum.
    a.yazdir();
}
