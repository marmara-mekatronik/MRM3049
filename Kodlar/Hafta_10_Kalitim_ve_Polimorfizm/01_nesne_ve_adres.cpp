// Kaynak: 01_nesne_ve_adres.cpp
#include <iostream>
struct Motor {
    int hiz = 0;
};

int main() {
    Motor m;
    Motor& takmaAd = m;  // Aynı nesnenin ikinci adı
    Motor* p = &m;  // m nesnesinin adresi
    takmaAd.hiz = 40;
    p->hiz += 5;  // m.hiz artık 45
    std::cout << m.hiz << "\n";
}
