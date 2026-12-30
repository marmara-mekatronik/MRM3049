// Kaynak: 15_karsilastirma_mantiksal.cpp
#include <iostream>

int main() {
    int ham = 51;
    // && (ve): iki koşul da doğruysa sonuç doğrudur
    bool aralikta = ham >= 0 && ham <= 1023;

    int toplam = 100;
    int payda = 0;
    // Kısa devre: sol taraf yanlışsa sağ taraf hiç hesaplanmaz,
    // bu yüzden burada sıfıra bölme yapılmaz.
    bool buyuk = payda != 0 && toplam / payda > 10;

    std::cout << std::boolalpha;  // 1/0 yerine true/false yazar
    std::cout << aralikta << "\n";
    std::cout << buyuk << "\n";
}
