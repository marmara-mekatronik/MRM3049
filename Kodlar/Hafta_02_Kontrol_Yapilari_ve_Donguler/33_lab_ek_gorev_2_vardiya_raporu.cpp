// Kaynak: 33_lab_ek_gorev_2_vardiya_raporu.cpp
#include <iostream>

int main() {
    double sicaklik = 0.0, enYuksek = 0.0;
    int okuma = 0, uyari = 0, kritik = 0;

    while (std::cin >> sicaklik) {      // girdi bitene kadar
        if (okuma == 0 || sicaklik > enYuksek) enYuksek = sicaklik;
        ++okuma;
        if (sicaklik > 80) {
            ++kritik;
        } else if (sicaklik > 70) {
            ++uyari;
        }
    }
    if (okuma == 0) {
        std::cout << "Geçerli veri yok\n";
        return 0;
    }
    std::cout << "Okuma: " << okuma << '\n';
    std::cout << "Uyarı: " << uyari << '\n';
    std::cout << "Kritik: " << kritik << '\n';
    std::cout << "En yüksek: " << enYuksek << " C\n";
}
