// Kaynak: 08_gosterici_ve_ok.cpp
#include <iostream>

struct Olcum {
    int    kanal;
    double gerilim;
};

void yazdir(const Olcum* p) {
    if (p == nullptr) {
        std::cout << "Kayıt yok\n";
        return;
    }
    std::cout << "Kanal " << (*p).kanal << ": " << p->gerilim << " V\n";
}

int main() {
    Olcum a{1, 1.5};
    Olcum* p = &a;
    p->gerilim = 2.5;       // (*p).gerilim = 2.5 ile aynı
    // *p.gerilim = 2.5;    // derlenmez: önce . uygulanır
    yazdir(p);
    yazdir(nullptr);
}
