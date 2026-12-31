/**
 * @file 21_yasam_dongusu_tahmin.cpp
 * @brief Yaşam döngüsü tahmini: iki yerel nesne ve bir blok nesnesinin kurucu/yıkıcı sırası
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
    ~Iz()                            { std::cout << "  - Yikici : " << ad << "\n"; }
};

int main() {
    Iz a("A");
    Iz b("B");
    {
        Iz c("C");
    }
    std::cout << "main bitiyor\n";
    return 0;
}
