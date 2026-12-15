/**
 * @file 15_erken_baglama_asiri_yukleme.cpp
 * @brief Erken (statik) bağlama: aşırı yüklenmiş fonksiyonlardan hangisinin çağrılacağının derleme zamanında seçilmesi
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 8
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

void komutGonder(int pwm) {                  // (1) Ham PWM değeri: 0 - 255
    std::cout << "  (1) int    -> PWM " << pwm << "\n";
}
void komutGonder(double gerilim) {           // (2) Motor gerilimi (V)
    std::cout << "  (2) double -> " << gerilim << " V\n";
}
void komutGonder(bool fren) {                // (3) Fren aç / kapat
    std::cout << "  (3) bool   -> fren " << (fren ? "ACIK" : "KAPALI") << "\n";
}

int main() {
    komutGonder(128);        // Argüman int    -> derleyici (1)'i bağlar
    komutGonder(6.5);        // Argüman double -> derleyici (2)'yi bağlar
    komutGonder(true);       // Argüman bool   -> derleyici (3)'ü bağlar
    return 0;                // Üç karar da program çalışmadan verildi
}
