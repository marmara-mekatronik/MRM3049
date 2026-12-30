// Kaynak: 23_lab_adim_2_bileske.cpp
#include <iostream>

// Tutucudaki parçaya etkiyen kuvvet; bileşenler Newton (N) cinsindendir.
class Kuvvet {
private:
    double fx, fy, fz;

public:
    Kuvvet(double x, double y, double z) : fx(x), fy(y), fz(z) {}

    // Sol operandı günceller; zincirleme için kendisini döndürür.
    Kuvvet& operator+=(const Kuvvet& diger) {
        fx += diger.fx;
        fy += diger.fy;
        fz += diger.fz;
        return *this;
    }

    // Toplama += üzerinden yazılır; bileşen işlemi tek yerde kalır.
    Kuvvet operator+(const Kuvvet& diger) const {
        Kuvvet sonuc = *this;
        sonuc += diger;
        return sonuc;
    }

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
    Kuvvet tutucu(0.0, 0.0, 24.0);

    const Kuvvet kuvvetler[] = {agirlik, tutucu, itme};
    Kuvvet bileske(0.0, 0.0, 0.0);
    // Kuvvet sayısı değişse de döngü gövdesi aynı kalır.
    for (const Kuvvet& k : kuvvetler) {
        bileske += k;
    }

    std::cout << "Bileşke: " << bileske << " N\n";
    return 0;
}
