// Kaynak: 02_yapi_tanimlama.cpp
#include <iostream>

struct Olcum {          // yeni bir tür: adı Olcum
    int    kanal;       // üyeler
    int    zamanMs;
    double gerilim;
};                      // noktalı virgül gerekir

int main() {
    Olcum a;            // tür adı + değişken adı
    a.kanal   = 2;      // nokta operatörü: a'nın kanal üyesi
    a.zamanMs = 150;
    a.gerilim = 3.25;

    std::cout << "Kanal " << a.kanal << ", " << a.zamanMs << " ms: "
              << a.gerilim << " V\n";
}
