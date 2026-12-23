/**
 * @file 17_cift_serbest_birakma.cpp
 * @brief Sorun: sığ kopya ve yıkıcı birlikte çift serbest bırakmaya yol açar
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class TelemetriTamponu {
private:
    double* veri;
    int     boyut;
public:
    explicit TelemetriTamponu(int n) : veri(new double[n]()), boyut(n) {}
    ~TelemetriTamponu() {
        std::cout << "[Yikici] " << boyut << " elemanlik tampon siliniyor\n";
        delete[] veri;
    }
};

int main() {
    TelemetriTamponu a(3);
    // TelemetriTamponu b = a;    // Açılırsa program ÇALIŞIRKEN çöker
    std::cout << "main bitiyor\n";
    return 0;
}
