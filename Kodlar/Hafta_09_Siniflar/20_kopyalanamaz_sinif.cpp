/**
 * @file 20_kopyalanamaz_sinif.cpp
 * @brief Kopyalamayı yasaklamak: = delete ile tek sahipli donanım kaynağı
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 9
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class SeriPort {
private:
    int portNo;
public:
    explicit SeriPort(int no) : portNo(no) {
        std::cout << "COM" << portNo << " acildi\n";
    }
    ~SeriPort() { std::cout << "COM" << portNo << " kapatildi\n"; }

    SeriPort(const SeriPort&)            = delete;   // Kopyalama yasak
    SeriPort& operator=(const SeriPort&) = delete;   // Atama yasak

    void gonder(const char* mesaj) const {
        std::cout << "COM" << portNo << " <- " << mesaj << "\n";
    }
};

void selamla(const SeriPort& port) { port.gonder("MERHABA"); }   // Kopya yok

int main() {
    SeriPort gps(3);
    // SeriPort ikinci = gps;            // HATA: silinmiş fonksiyon
    selamla(gps);
    return 0;
}
