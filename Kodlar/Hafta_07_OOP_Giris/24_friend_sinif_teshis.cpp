/**
 * @file 24_friend_sinif_teshis.cpp
 * @brief Arkadaş sınıf (friend class): teşhis aracının motor sürücü kaydedicilerine erişimi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class MotorSurucu {
private:
    unsigned durumKaydedici = 0x05;  // Bit0: etkin, Bit2: aşırı sıcaklık
    double   sicaklik       = 71.5;  // Santigrat derece
    friend class TeshisAraci;        // Tüm private üyelere erişim izni
public:
    bool etkinMi() { return durumKaydedici & 0x01; }
};

class TeshisAraci {
public:
    void raporla(const MotorSurucu& m) {          // private üyeleri okur
        std::cout << "Kaydedici: 0x" << std::hex << m.durumKaydedici << std::dec
                  << " | Sicaklik: " << m.sicaklik << " C"
                  << ((m.durumKaydedici & 0x04) ? " | ASIRI SICAKLIK" : "") << "\n";
    }
    void hatalariTemizle(MotorSurucu& m) { m.durumKaydedici &= ~0x04u; }
};

int main() {
    MotorSurucu surucu;
    TeshisAraci teshis;
    teshis.raporla(surucu);
    teshis.hatalariTemizle(surucu);
    teshis.raporla(surucu);
    std::cout << "Surucu etkin: " << (surucu.etkinMi() ? "EVET" : "HAYIR") << "\n";
    return 0;
}
