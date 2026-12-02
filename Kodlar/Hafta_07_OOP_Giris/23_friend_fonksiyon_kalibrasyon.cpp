/**
 * @file 23_friend_fonksiyon_kalibrasyon.cpp
 * @brief Arkadaş fonksiyon (friend function) ile akım sensörü ofset kalibrasyonu
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <iomanip>

class AkimSensoru {
private:
    double olcumV;      // ADC'den okunan gerilim (V)
    double ofsetV;      // Sıfır akımdaki çıkış gerilimi (V)
    double kazanc;      // Duyarlılık (V/A)
public:
    AkimSensoru() : olcumV(2.50), ofsetV(2.50), kazanc(0.185) {}
    void   olcumAl(double v) { olcumV = v; }
    double akimOku()         { return (olcumV - ofsetV) / kazanc; }

    friend void kalibreEt(AkimSensoru& s, double sifirAkimGerilimi);
};

// Üye değildir: AkimSensoru:: öneki yoktur, yine de private üyelere erişir
void kalibreEt(AkimSensoru& s, double sifirAkimGerilimi) {
    s.ofsetV = sifirAkimGerilimi;
}

int main() {
    AkimSensoru acs;                 // ACS712-5A: 185 mV/A
    std::cout << std::fixed << std::setprecision(3);
    acs.olcumAl(2.87);
    std::cout << "Kalibrasyon oncesi : " << acs.akimOku() << " A\n";
    kalibreEt(acs, 2.53);            // Motor durgunken ölçülen sıfır noktası
    std::cout << "Kalibrasyon sonrasi: " << acs.akimOku() << " A\n";
    return 0;
}
