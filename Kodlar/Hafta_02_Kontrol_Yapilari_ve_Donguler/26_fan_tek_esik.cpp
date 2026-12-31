// Kaynak: 26_fan_tek_esik.cpp
#include <iostream>

int main() {
    bool acik = false;          // fan başta kapalı
    int degisim = 0;            // kaç kez açılıp kapandı?
    double sicaklik = 0.0;

    while (std::cin >> sicaklik) {
        bool yeni = sicaklik > 75;      // tek eşik
        if (yeni != acik) ++degisim;
        acik = yeni;
        std::cout << (acik ? "AÇIK" : "KAPALI") << '\n';
    }
    std::cout << "Değişim: " << degisim << '\n';
}
