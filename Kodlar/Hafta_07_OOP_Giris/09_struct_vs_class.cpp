/**
 * @file 09_struct_vs_class.cpp
 * @brief struct ve class arasındaki tek fark: varsayılan erişim düzeyi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

struct NoktaS {                  // Varsayılan erişim: public
    double x, y;
};

class NoktaC {                   // Varsayılan erişim: private
    double x = 0.0, y = 0.0;
public:
    double toplam() { return x + y; }
};

int main() {
    NoktaS a;
    a.x = 1.0;                   // Geçerli
    a.y = 2.0;

    NoktaC b;
    // b.x = 1.0;                // HATA: 'x' is a private member of 'NoktaC'

    std::cout << "a = (" << a.x << ", " << a.y << ")\n";
    std::cout << "b.toplam() = " << b.toplam() << "\n";
    std::cout << "sizeof(NoktaS) = " << sizeof(NoktaS)
              << ", sizeof(NoktaC) = " << sizeof(NoktaC) << "\n";
    return 0;
}
