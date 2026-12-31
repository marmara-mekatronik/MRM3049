// Kaynak: 05_yapi_dizisi.cpp
#include <iostream>

struct Olcum {
    int    kanal;
    int    zamanMs;
    double gerilim;
};

int main() {
    const Olcum kayit[3] = {{1, 100, 1.5}, {2, 150, 3.25}, {3, 200, 2.0}};

    Olcum enYuksek = kayit[0];
    for (const Olcum& o : kayit) {
        if (o.gerilim > enYuksek.gerilim) enYuksek = o;   // kayıt bütün taşınır
    }

    std::cout << "En yüksek: kanal " << enYuksek.kanal << ", "
              << enYuksek.zamanMs << " ms, " << enYuksek.gerilim << " V\n";
}
