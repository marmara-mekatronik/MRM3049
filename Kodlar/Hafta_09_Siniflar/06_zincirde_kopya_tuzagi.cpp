/**
 * @file 06_zincirde_kopya_tuzagi.cpp
 * @brief Tuzak: dönüş türünde & unutulursa zincir kopya üzerinde çalışır
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int  hiz   = 0;
    bool ileri = true;
public:
    DCMotor hizAyarla(int hiz) {         // & YOK: nesnenin kopyası döner
        this->hiz = hiz;
        return *this;
    }
    DCMotor yonAyarla(bool ileri) {      // & YOK
        this->ileri = ileri;
        return *this;
    }
    void yazdir() const {
        std::cout << "hiz=" << hiz << "  yon=" << (ileri ? "ileri" : "geri") << "\n";
    }
};

int main() {
    DCMotor sol;
    sol.hizAyarla(60).yonAyarla(false);  // yonAyarla geçici kopyayı değiştirir
    sol.yazdir();
    return 0;
}
