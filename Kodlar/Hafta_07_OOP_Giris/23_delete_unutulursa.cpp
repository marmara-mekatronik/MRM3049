/**
 * @file 23_delete_unutulursa.cpp
 * @brief Öbek nesnesinde delete unutulursa yıkıcı çağrılmaz: bellek ve kaynak sızıntısı
 * @author Dr. Hüseyin Yüce
 *
 * Nesne Yönelimli Programlama - Hafta 7
 * Marmara Üniversitesi Mekatronik Mühendisliği
 */

#include <iostream>
#include <string>

class Iz {
private:
    std::string ad;
public:
    Iz(const std::string& a) : ad(a) { std::cout << "  + Kurucu : " << ad << "\n"; }
    ~Iz()                            { std::cout << "  - Yikici : " << ad << "\n"; }
};

int main() {
    Iz* p1 = new Iz("P1");
    Iz* p2 = new Iz("P2");
    delete p1;        // Yıkıcı çağrılır, bellek iade edilir
    // delete p2;     // Unutuldu: yıkıcı HİÇ çağrılmaz -> bellek sızıntısı
    (void)p2;         // Yalnızca "kullanılmayan değişken" uyarısını susturur
    return 0;
}
