/**
 * @file 06_erisim_public.cpp
 * @brief public erişim belirleyicisi: veriye doğrudan erişim ve doğrulama eksikliği
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class LedGostergesi {
public:
    int parlaklik;            // Dışarıdan doğrudan erişilebilir
    void goster() {
        std::cout << "Parlaklik: %" << parlaklik << "\n";
    }
};

int main() {
    LedGostergesi led;
    led.parlaklik = 75;       // public üye: doğrudan yazma
    led.goster();
    led.parlaklik = 250;      // Geçersiz değer de kabul edilir
    led.goster();
    return 0;
}
