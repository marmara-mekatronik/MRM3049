/**
 * @file 21_nesne_yasam_dongusu.cpp
 * @brief Global, yerel, blok, öbek ve statik nesnelerde kurucu/yıkıcı çağrı sırası
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class Iz {
private:
    std::string ad;
public:
    Iz(const std::string& a) : ad(a) { std::cout << "  + Kurucu : " << ad << "\n"; }
    ~Iz()                             { std::cout << "  - Yikici : " << ad << "\n"; }
};

Iz globalNesne("global");                    // main'den önce oluşturulur

void fonksiyon() {
    static Iz statikNesne("statik yerel");   // İlk çağrıda bir kez oluşturulur
    Iz yerel("fonksiyon yerel");             // Her çağrıda oluşur ve yıkılır
}

int main() {
    std::cout << "main basladi\n";
    Iz a("A");
    Iz b("B");
    {
        Iz c("C (blok)");
    }                                        // c burada yıkılır
    Iz* d = new Iz("D (obek)");
    fonksiyon();
    fonksiyon();
    delete d;                                // Öbek nesnesi: elle yıkılır
    std::cout << "main bitiyor\n";
    return 0;                                // b, a, statik, global (ters sıra)
}
