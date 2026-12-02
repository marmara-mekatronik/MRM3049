/**
 * @file 11_varsayilan_kurucu_kurali.cpp
 * @brief Herhangi bir kurucu tanımlandığında derleyici varsayılan kurucuyu üretmez; = default
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>

class Sensor {
private:
    int kanal = 0;                // Sınıf içi varsayılan değer
public:
    Sensor(int k) { kanal = k; }  // Parametreli kurucu tanımlandı
    Sensor() = default;           // Varsayılan kurucu açıkça geri istenir
    int kanalNo() { return kanal; }
};

int main() {
    Sensor s1(3);                 // Parametreli kurucu
    Sensor s2;                    // '= default' olmasaydı: HATA
                                  // no matching constructor for 'Sensor'
    std::cout << "s1 kanal: " << s1.kanalNo() << "\n";
    std::cout << "s2 kanal: " << s2.kanalNo() << "\n";
    return 0;
}
