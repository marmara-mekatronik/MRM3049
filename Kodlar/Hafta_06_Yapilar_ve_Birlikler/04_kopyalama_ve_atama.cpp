// Kaynak: 04_kopyalama_ve_atama.cpp
#include <iostream>
#include <string>

struct Sensor {
    std::string ad;
    double son[3];       // son üç ölçüm
};

void yazdir(const Sensor& s) {
    std::cout << s.ad << ": " << s.son[0] << ' ' << s.son[1] << ' '
              << s.son[2] << '\n';
}

int main() {
    Sensor a{"IMU", {1.5, 2.0, 2.5}};
    Sensor b = a;        // bütün üyeler kopyalanır, dizi de
    b.ad = "Lidar";
    b.son[0] = 9.0;
    yazdir(a);
    yazdir(b);
    a = b;               // atama da üye üye kopyalar
    yazdir(a);
    // if (a == b) {}    // derlenmez: yapı için == hazır gelmez
}
