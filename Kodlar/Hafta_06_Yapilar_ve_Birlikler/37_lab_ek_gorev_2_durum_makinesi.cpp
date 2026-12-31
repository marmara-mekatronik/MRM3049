// Kaynak: 37_lab_ek_gorev_2_durum_makinesi.cpp
#include <cstdint>
#include <iostream>
enum class Mod : std::uint8_t { Bosta, Calisiyor, Ariza };
const char* ad(Mod m) {
    if (m == Mod::Bosta) return "BOŞTA";
    return m == Mod::Calisiyor ? "ÇALIŞIYOR" : "ARIZA";
}
// 0, 1, 2: alınan mod kodu; 9: sıfırlama komutu
Mod sonraki(Mod m, int kod) {
    if (m == Mod::Ariza) return kod == 9 ? Mod::Bosta : Mod::Ariza;
    switch (kod) {
        case 0:  return Mod::Bosta;
        case 1:  return Mod::Calisiyor;
        case 2:  return Mod::Ariza;
        default: return m;                      // diğer kodlar etkisiz
    }
}
int main() {
    Mod m = Mod::Bosta;
    int kod = 0;
    while (!(std::cin >> std::ws).eof()) {     // boşlukları geç; veri kaldı mı?
        if (!(std::cin >> kod)) { std::cout << "Geçersiz girdi\n"; break; }
        m = sonraki(m, kod);
        std::cout << kod << " -> " << ad(m) << '\n';
    }
    std::cout << "Son durum: " << ad(m) << '\n';
}
