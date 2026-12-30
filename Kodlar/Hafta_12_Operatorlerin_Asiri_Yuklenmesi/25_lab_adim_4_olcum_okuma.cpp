// Kaynak: 25_lab_adim_4_olcum_okuma.cpp
#include <cmath>
#include <iostream>
#include <sstream>
#include <string>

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

    // Sol operand akış olduğu için üye olamaz; private alanlar için friend gerekir.
    friend std::ostream& operator<<(std::ostream& os, const Kuvvet& kuvvet);
    friend std::istream& operator>>(std::istream& is, Kuvvet& kuvvet);
};

// Sol operand sayı olduğunda (2.0 * kuvvet) üye operatör kullanılamaz.
Kuvvet operator*(double k, const Kuvvet& kuvvet) {
    return kuvvet * k;
}

std::ostream& operator<<(std::ostream& os, const Kuvvet& kuvvet) {
    os << "(" << kuvvet.fx << ", " << kuvvet.fy << ", " << kuvvet.fz << ")";
    return os;
}

// Üç sayı da okunamazsa hedef nesne eski değerini korur.
std::istream& operator>>(std::istream& is, Kuvvet& kuvvet) {
    double yeniX, yeniY, yeniZ;
    if (is >> yeniX >> yeniY >> yeniZ) {
        kuvvet.fx = yeniX;
        kuvvet.fy = yeniY;
        kuvvet.fz = yeniZ;
    }
    return is;
}

int main() {
    // Ölçüm cihazından gelen satırları bu metin temsil eder.
    std::istringstream olcumler("3 4 12\n0 0 abc\n0 0 -12");
    std::string satir;
    int satirNo = 0;
    Kuvvet bileske(0.0, 0.0, 0.0);

    while (std::getline(olcumler, satir)) {
        ++satirNo;
        // Her satıra ayrı akış: bozuk satırın hatası sonrakine taşınmaz.
        std::istringstream akis(satir);
        Kuvvet olcum(0.0, 0.0, 0.0);
        if (akis >> olcum) {
            std::cout << "Satır " << satirNo << ": " << olcum << " N\n";
            bileske += olcum;
        } else {
            std::cout << "Satır " << satirNo << ": okunamadı\n";
        }
    }

    std::cout << "Bileşke: " << bileske << " N\n";

    const Kuvvet sinir(0.0, 0.0, 20.0);
    std::cout << "Sınır aşımı: " << (bileske > sinir ? "Evet" : "Hayır") << '\n';
    return 0;
}
