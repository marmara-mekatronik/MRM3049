/**
 * @file 04_this_ile_isim_cozumu.cpp
 * @brief Çözüm: this->hiz ile üyeyi açıkça belirtmek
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
        this->hiz = sinirla(hiz);    // this->hiz: üye,  hiz: parametre
    }
    int hizOku() const { return hiz; }
};

int main() {
    DCMotor sol;
    sol.hizAyarla(50);
    std::cout << "Hiz: " << sol.hizOku() << "\n";
    sol.hizAyarla(130);
    std::cout << "Hiz: " << sol.hizOku() << "\n";
    return 0;
}
