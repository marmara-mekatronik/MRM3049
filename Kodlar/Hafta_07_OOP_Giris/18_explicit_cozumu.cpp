/**
 * @file 18_explicit_cozumu.cpp
 * @brief explicit anahtar kelimesi ile örtük dönüşümlerin derleme zamanında engellenmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class PwmGorevOrani {
private:
    int yuzde;
public:
    explicit PwmGorevOrani(int y) : yuzde(y) {   // Örtük dönüşüm yasak
        if (yuzde < 0)   yuzde = 0;
        if (yuzde > 100) yuzde = 100;
    }
    int deger() { return yuzde; }
};

void motoruSur(PwmGorevOrani g) {
    std::cout << "Motor %" << g.deger() << " gorev orani ile suruluyor\n";
}

int main() {
    motoruSur(PwmGorevOrani(40));   // Geçerli: açık (explicit) nesne oluşturma
    // motoruSur(1500);             // HATA: no matching function for call to 'motoruSur'
    // PwmGorevOrani g = 75;        // HATA: no viable conversion from 'int'
    PwmGorevOrani g(150);           // Geçerli: doğrudan ilklendirme
    motoruSur(g);
    return 0;
}
