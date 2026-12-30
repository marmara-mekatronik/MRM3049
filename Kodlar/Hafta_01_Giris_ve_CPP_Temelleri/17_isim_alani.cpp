// Kaynak: 17_isim_alani.cpp
#include <iostream>

// İsim alanı (namespace): adları gruplayan "soyadı" gibidir.
namespace Surucu {
    int maxHiz = 255;
}

namespace Guvenlik {
    int maxHiz = 100;  // aynı ad, farklı alan: çakışmaz
}

int main() {
    // :: kapsam çözümleme operatörü: "hangi alandaki maxHiz?"
    std::cout << Surucu::maxHiz << "\n";
    std::cout << Guvenlik::maxHiz << "\n";
}
