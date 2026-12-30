// Kaynak: 22_lab_adim_1_kuvvet_yazdirma.cpp
#include <iostream>

// Tutucudaki parçaya etkiyen kuvvet; bileşenler Newton (N) cinsindendir.
class Kuvvet {
private:
    double fx, fy, fz;

public:
    Kuvvet(double x, double y, double z) : fx(x), fy(y), fz(z) {}

    // Sol operand akış olduğu için üye olamaz; private alanlar için friend gerekir.
    friend std::ostream& operator<<(std::ostream& os, const Kuvvet& kuvvet);
};

std::ostream& operator<<(std::ostream& os, const Kuvvet& kuvvet) {
    os << "(" << kuvvet.fx << ", " << kuvvet.fy << ", " << kuvvet.fz << ")";
    return os;
}

int main() {
    Kuvvet agirlik(0.0, 0.0, -12.0);
    Kuvvet itme(3.0, 4.0, 0.0);

    std::cout << "Ağırlık: " << agirlik << " N\n";
    std::cout << "İtme: " << itme << " N\n";
    return 0;
}
