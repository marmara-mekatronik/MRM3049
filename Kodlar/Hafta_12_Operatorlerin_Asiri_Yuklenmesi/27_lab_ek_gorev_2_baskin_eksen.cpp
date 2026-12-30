// Kaynak: 27_lab_ek_gorev_2_baskin_eksen.cpp
#include <cassert>
#include <cmath>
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

    // Büyüklükleri karşılaştırmak için kare yeterlidir; karekök gerekmez.
    double boyKaresi() const {
        return fx * fx + fy * fy + fz * fz;
    }

    // Kayan noktalı sayılarda tam eşitlik yerine küçük bir tolerans kullanılır.
    bool operator==(const Kuvvet& diger) const {
        const double tolerans = 1e-9;
        return std::abs(fx - diger.fx) < tolerans &&
               std::abs(fy - diger.fy) < tolerans &&
               std::abs(fz - diger.fz) < tolerans;
    }

    // Sıralama ölçütü yön değil, kuvvetin büyüklüğüdür.
    bool operator<(const Kuvvet& diger) const {
        return boyKaresi() < diger.boyKaresi();
    }

    bool operator>(const Kuvvet& diger) const {
        return diger < *this;
    }

    Kuvvet operator*(double k) const {
        return Kuvvet(fx * k, fy * k, fz * k);
    }

    // Yalnız okuma: const olduğu için sabit nesnede de çağrılabilir.
    double operator[](int i) const {
        assert(i >= 0 && i < 3);
        if (i == 0) return fx;
        if (i == 1) return fy;
        return fz;
    }

    // Sol operand akış olduğu için üye olamaz; private alanlar için friend gerekir.
    friend std::ostream& operator<<(std::ostream& os, const Kuvvet& kuvvet);
};

// Sol operand sayı olduğunda (2.0 * kuvvet) üye operatör kullanılamaz.
Kuvvet operator*(double k, const Kuvvet& kuvvet) {
    return kuvvet * k;
}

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

    const char eksenler[] = {'x', 'y', 'z'};
    int baskin = 0;
    // Yön işareti büyüklüğü etkilemesin diye mutlak değerler karşılaştırılır.
    for (int i = 1; i < 3; ++i) {
        if (std::abs(bileske[i]) > std::abs(bileske[baskin])) {
            baskin = i;
        }
    }

    std::cout << "En büyük bileşen: " << eksenler[baskin] << ", " << bileske[baskin] << " N\n";
    return 0;
}
