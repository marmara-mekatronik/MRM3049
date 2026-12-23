/**
 * @file 14_uye_uye_kopyalama.cpp
 * @brief Derleyicinin ürettiği kopyalama: üyeler tek tek kopyalanır
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  hiz;
    bool ileri;
public:
    DCMotor(int h, bool i) : hiz(h), ileri(i) {}
    void hizAyarla(int hiz) { this->hiz = hiz; }
    void yazdir(const char* ad) const {
        std::cout << ad << ": hiz=" << hiz << " yon=" << (ileri ? "ileri" : "geri")
                  << "\n";
    }
};

int main() {
    DCMotor sol(60, false);
    DCMotor sag = sol;           // Kopyalama kurucusu yazmadık, yine de çalışır

    sag.hizAyarla(90);           // Yalnızca kopya değişir
    sol.yazdir("sol");
    sag.yazdir("sag");
    return 0;
}
