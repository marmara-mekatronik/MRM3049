// Kaynak: 16_string_temel.cpp
#include <iostream>
#include <string>

int main() {
    std::string ad = "Motor";
    std::string durum = "HAZIR";

    std::string mesaj = ad + " 1: " + durum;   // birleştirme
    mesaj += " (24 V)";
    mesaj.append(" OK");                       // sona ekleme

    std::cout << mesaj << '\n';
    std::cout << mesaj.size() << ' ' << mesaj.length() << '\n';
    if (durum == "HAZIR") {                    // içerik karşılaştırılır
        std::cout << "Başlatılabilir\n";
    }
}
