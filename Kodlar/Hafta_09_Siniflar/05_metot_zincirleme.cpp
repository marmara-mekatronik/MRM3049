/**
 * @file 05_metot_zincirleme.cpp
 * @brief Metot zincirleme: return *this ile aynı nesnenin geri verilmesi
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
    int  rampaMs = 0;
public:
    DCMotor& hizAyarla(int hiz) {
        this->hiz = hiz;
        return *this;                // Üzerinde çalıştığımız nesneyi geri ver
    }
    DCMotor& yonAyarla(bool ileri) {
        this->ileri = ileri;
        return *this;
    }
    DCMotor& rampaAyarla(int ms) {
        rampaMs = ms;
        return *this;
    }
    void yazdir() const {
        std::cout << "hiz=" << hiz << "  yon=" << (ileri ? "ileri" : "geri")
                  << "  rampa=" << rampaMs << " ms\n";
    }
};

int main() {
    DCMotor sol;
    sol.hizAyarla(60).yonAyarla(false).rampaAyarla(200);
    sol.yazdir();
    return 0;
}
