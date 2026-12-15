/**
 * @file 05_setter_dogrulama_stratejileri.cpp
 * @brief Setter doğrulama stratejileri: sürekli büyüklükte kırpma, ayrık yapılandırmada reddetme
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class ServoKanali {
private:
    int aciDerece;          // Mekanik sınır: 0 - 180
    int frekansHz;          // Desteklenen değerler: 50 veya 330 Hz
public:
    ServoKanali() : aciDerece(90), frekansHz(50) {}

    void aciAyarla(int derece) {            // Strateji 1: Kırpma (clamp)
        if (derece < 0)   derece = 0;
        if (derece > 180) derece = 180;
        aciDerece = derece;
    }
    bool frekansAyarla(int hz) {            // Strateji 2: Reddetme
        if (hz != 50 && hz != 330) return false;
        frekansHz = hz;
        return true;
    }
    int aciOku() const     { return aciDerece; }
    int frekansOku() const { return frekansHz; }
};

int main() {
    ServoKanali s;
    s.aciAyarla(200);                       // 180'e kırpılır
    std::cout << "Aci: " << s.aciOku() << " derece\n";

    if (!s.frekansAyarla(100))
        std::cout << "100 Hz reddedildi, frekans: " << s.frekansOku() << " Hz\n";
    s.frekansAyarla(330);
    std::cout << "Frekans: " << s.frekansOku() << " Hz\n";
    return 0;
}
