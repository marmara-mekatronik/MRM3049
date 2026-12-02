/**
 * @file 07_erisim_private_dogrulama.cpp
 * @brief private erişim belirleyicisi: veriye yalnızca doğrulayan public arayüz üzerinden erişim
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class LedGostergesi {
private:
    int parlaklik = 0;        // Sınıf içi varsayılan değer (C++11)
public:
    bool parlaklikAyarla(int yuzde) {
        if (yuzde < 0 || yuzde > 100) {
            std::cout << "Hata: " << yuzde << " gecersiz (0-100)\n";
            return false;     // Nesnenin durumu değişmez
        }
        parlaklik = yuzde;
        return true;
    }
    void goster() {
        std::cout << "Parlaklik: %" << parlaklik << "\n";
    }
};

int main() {
    LedGostergesi led;
    // led.parlaklik = 75;    // HATA: 'parlaklik' is a private member
    led.parlaklikAyarla(75);
    led.goster();
    led.parlaklikAyarla(250);
    led.goster();             // Son geçerli değer korunur
    return 0;
}
