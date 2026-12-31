// Kaynak: 03_if_else_fan.cpp
#include <iostream>

int main() {
    double sicaklik = 78.5;
    const double ESIK = 75.0;   // fanın açılacağı sınır (C)

    std::cout << "Sıcaklık: " << sicaklik << " C\n";

    if (sicaklik > ESIK) {      // koşul doğruysa bu blok
        std::cout << "[ALARM]: Fan açıldı\n";
    } else {                    // yanlışsa bu blok
        std::cout << "Sıcaklık normal\n";
    }
}
