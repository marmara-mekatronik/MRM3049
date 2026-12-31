// Kaynak: 27_fan_durum_makinesi.cpp
#include <iostream>

int main() {
    const int KAPALI = 0, ACIK = 1;
    int durum = KAPALI;         // önceki durum burada saklanır
    int degisim = 0;
    double sicaklik = 0.0;

    while (std::cin >> sicaklik) {
        switch (durum) {
            case KAPALI:        // açmak için 75'in üstü
                if (sicaklik > 75) { durum = ACIK; ++degisim; }
                break;
            case ACIK:          // kapatmak için 70'in altı
                if (sicaklik < 70) { durum = KAPALI; ++degisim; }
                break;
        }
        std::cout << (durum == ACIK ? "AÇIK" : "KAPALI") << '\n';
    }
    std::cout << "Değişim: " << degisim << '\n';
}
