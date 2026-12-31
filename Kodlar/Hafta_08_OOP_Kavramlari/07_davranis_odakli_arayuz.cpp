/**
 * @file 07_davranis_odakli_arayuz.cpp
 * @brief Davranış odaklı arayüz: konumu yalnızca hareketle değişen, setter içermeyen step motor
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class StepMotor {
private:
    const int minAdim, maxAdim;     // Eksen sınırları (limit anahtarları)
    int  konumAdim;                 // Yalnızca hareketle değişir: setter yok
    long toplamAdim;                // Aşınma takibi: konumla tutarlı olmalı
public:
    StepMotor(int minA, int maxA)
        : minAdim(minA), maxAdim(maxA), konumAdim(minA), toplamAdim(0) {}

    void hedefeGit(int hedef) {     // Davranış: "hedefe git"
        if (hedef < minAdim) hedef = minAdim;
        if (hedef > maxAdim) hedef = maxAdim;
        int fark = hedef - konumAdim;
        toplamAdim += (fark < 0 ? -fark : fark);
        konumAdim = hedef;
    }
    int  konumOku() const      { return konumAdim; }
    long toplamAdimOku() const { return toplamAdim; }
    // void konumAyarla(int k) { konumAdim = k; }  // toplamAdim tutarlılığını bozar
};

int main() {
    StepMotor eksenX(0, 1000);
    eksenX.hedefeGit(400);
    eksenX.hedefeGit(1500);         // 1000'e sınırlanır
    eksenX.hedefeGit(250);
    std::cout << "Konum: " << eksenX.konumOku() << " adim\n";
    std::cout << "Toplam hareket: " << eksenX.toplamAdimOku() << " adim\n";
    return 0;
}
