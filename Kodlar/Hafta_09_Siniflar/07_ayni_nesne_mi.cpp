/**
 * @file 07_ayni_nesne_mi.cpp
 * @brief Aynı nesne mi, eşit değerli iki nesne mi? this ile adres karşılaştırma
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class DCMotor {
private:
    int hiz;
public:
    explicit DCMotor(int h) : hiz(h) {}

    bool esitMi(const DCMotor& diger) const {
        return hiz == diger.hiz;         // İçerikler aynı mı?
    }
    bool ayniNesneMi(const DCMotor& diger) const {
        return this == &diger;           // Adresler aynı mı?
    }
};

int main() {
    DCMotor sol(50), sag(50);
    DCMotor& takma = sol;                // sol nesnesinin ikinci adı

    std::cout << std::boolalpha;
    std::cout << "sol-sag   esit: " << sol.esitMi(sag)
              << "  ayni nesne: " << sol.ayniNesneMi(sag) << "\n";
    std::cout << "sol-takma esit: " << sol.esitMi(takma)
              << "  ayni nesne: " << sol.ayniNesneMi(takma) << "\n";
    return 0;
}
