/**
 * @file 03_isim_golgeleme_sorunu.cpp
 * @brief Sorun: parametre ile üye aynı adı taşıyınca üye değişmez
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int hiz = 0;
    int sinirla(int h) const { return h > 100 ? 100 : h; }
public:
    void hizAyarla(int hiz) {
        hiz = sinirla(hiz);      // İki hiz de PARAMETRE: üyeye dokunulmadı
    }
    int hizOku() const { return hiz; }
};

int main() {
    DCMotor sol;
    sol.hizAyarla(50);
    std::cout << "Hiz: " << sol.hizOku() << "\n";
    return 0;
}
