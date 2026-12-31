/**
 * @file 25_friend_sinif_teshis.cpp
 * @brief Arkadaş sınıf: motor sürücüsünün private durumunu okuyan ve temizleyen teşhis aracı
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class MotorSurucu {
private:
    double sicaklik = 71.5;          // Santigrat derece
    int    hataKodu = 3;             // 0: hata yok, 3: aşırı sıcaklık
    friend class TeshisAraci;        // Tüm private üyelere erişim izni
public:
    bool hataVarMi() { return hataKodu != 0; }
};

class TeshisAraci {
public:
    void raporla(MotorSurucu& m) {                   // private üyeleri okur
        std::cout << "Sicaklik: " << m.sicaklik << " C | Hata kodu: "
                  << m.hataKodu << "\n";
    }
    void hatalariTemizle(MotorSurucu& m) { m.hataKodu = 0; }   // yazar
};

int main() {
    MotorSurucu surucu;
    TeshisAraci teshis;
    teshis.raporla(surucu);
    teshis.hatalariTemizle(surucu);
    teshis.raporla(surucu);
    std::cout << "Hata var mi: " << (surucu.hataVarMi() ? "EVET" : "HAYIR") << "\n";
    // surucu.hataKodu = 0;
    // HATA: 'hataKodu' is a private member of 'MotorSurucu'
    return 0;
}
