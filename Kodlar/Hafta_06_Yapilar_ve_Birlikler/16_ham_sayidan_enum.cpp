// Kaynak: 16_ham_sayidan_enum.cpp
#include <cstdint>
#include <iostream>

enum class Mod : std::uint8_t { Bosta, Calisiyor, Ariza };

int main() {
    int kod = 0;
    if (!(std::cin >> kod)) {
        std::cout << "Geçersiz girdi\n";
        return 0;
    }
    if (kod < 0 || kod > 2) {              // önce denetle, sonra dönüştür
        std::cout << "Tanımsız mod kodu: " << kod << '\n';
        return 0;
    }
    const Mod mod = static_cast<Mod>(kod); // static_cast<Mod>(7) de derlenirdi
    std::cout << (mod == Mod::Ariza ? "Arıza var\n" : "Arıza yok\n");
}
