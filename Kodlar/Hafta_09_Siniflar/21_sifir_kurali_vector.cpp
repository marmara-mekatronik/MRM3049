/**
 * @file 21_sifir_kurali_vector.cpp
 * @brief Sıfır kuralı: std::vector üyesi derin kopyalamayı kendisi yapar
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <vector>

class TelemetriTamponu {
private:
    std::vector<double> veri;            // Belleği vector yönetir
public:
    explicit TelemetriTamponu(int n) : veri(n, 0.0) {}   // n adet 0.0
    // Yıkıcı, kopyalama kurucusu ve kopya atama YAZILMADI

    void yaz(int i, double d) { veri.at(i) = d; }        // at(): sınır denetimli
    double oku(int i) const   { return veri.at(i); }
};

int main() {
    TelemetriTamponu a(3), c(8);
    a.yaz(0, 1.5);

    TelemetriTamponu b = a;              // Derin kopya (vector yapar)
    c = a;                               // Derin atama (vector yapar)
    b.yaz(0, 9.9);
    c.yaz(0, 7.7);
    std::cout << "a=" << a.oku(0) << "  b=" << b.oku(0)
              << "  c=" << c.oku(0) << "\n";
    return 0;
}
