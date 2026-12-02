/**
 * @file 17_explicit_sorunu.cpp
 * @brief Tek argümanlı kurucularda örtük tür dönüşümü (implicit conversion) sorunu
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
    PwmGorevOrani(int y) : yuzde(y) {}     // explicit DEĞİL
    int deger() { return yuzde; }
};

void motoruSur(PwmGorevOrani g) {
    std::cout << "Motor %" << g.deger() << " gorev orani ile suruluyor\n";
}

int main() {
    motoruSur(PwmGorevOrani(40));   // Açık niyet
    motoruSur(1500);                // Örtük dönüşüm: int -> PwmGorevOrani
    PwmGorevOrani g = 75;           // Kopya ilklendirmede örtük dönüşüm
    motoruSur(g);
    return 0;
}
