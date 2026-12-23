/**
 * @file 15_kopya_kurucu_ne_zaman.cpp
 * @brief Kopyalama kurucusunun hangi satırlarda çağrıldığını izlemek
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Sensor {
private:
    double deger;
public:
    explicit Sensor(double d) : deger(d) {
        std::cout << "  Normal kurucu\n";
    }
    Sensor(const Sensor& diger) : deger(diger.deger) {
        std::cout << "  KOPYALAMA kurucusu\n";
    }
    double oku() const { return deger; }
};

void degerle(Sensor s)           { std::cout << "  okunan: " << s.oku() << "\n"; }
void referansla(const Sensor& s) { std::cout << "  okunan: " << s.oku() << "\n"; }

int main() {
    std::cout << "1) Sensor a(3.3);\n";
    Sensor a(3.3);
    std::cout << "2) Sensor b = a;\n";
    Sensor b = a;
    std::cout << "3) degerle(b);\n";
    degerle(b);
    std::cout << "4) referansla(b);\n";
    referansla(b);
    return 0;
}
