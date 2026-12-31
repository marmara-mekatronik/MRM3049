/**
 * @file 09_nesne_olusturma_yollari.cpp
 * @brief Nesne oluşturma: yığın (stack), öbek (heap) ve nesne dizileri
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Sensor {
private:
    int    kanal;
    double gerilim;
public:
    void ayarla(int k, double v) { kanal = k; gerilim = v; }
    void yazdir() {
        std::cout << "Kanal " << kanal << ": " << gerilim << " V\n";
    }
};

int main() {
    Sensor s1;                    // 1) Yığında (stack) nesne
    s1.ayarla(0, 1.25);
    s1.yazdir();

    Sensor* sp = new Sensor;      // 2) Öbekte (heap) nesne
    sp->ayarla(1, 3.30);          //    Gösterici üzerinden -> operatörü
    sp->yazdir();
    delete sp;                    //    Bellek iade edilir
    sp = nullptr;

    Sensor dizi[3];               // 3) Nesne dizisi (3 ayrı nesne)
    for (int i = 0; i < 3; ++i) {
        dizi[i].ayarla(i + 2, 0.5 * i);
        dizi[i].yazdir();
    }
    return 0;
}
