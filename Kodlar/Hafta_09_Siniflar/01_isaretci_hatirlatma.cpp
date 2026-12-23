/**
 * @file 01_isaretci_hatirlatma.cpp
 * @brief Hatırlatma: adres alma, işaretçiyle üyeye erişim ve referans
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

struct Motor {
    int hiz = 0;
};

int main() {
    Motor m;
    Motor* p = &m;        // p, m nesnesinin adresini tutar
    p->hiz = 40;          // Adresteki nesnenin hiz üyesi
    (*p).hiz += 10;       // Aynı işin uzun yazımı: *p, nesnenin kendisidir

    Motor& r = m;         // r, m nesnesinin ikinci adıdır (kopya değil)
    r.hiz += 5;

    std::cout << "m.hiz = " << m.hiz << "\n";
    return 0;
}
