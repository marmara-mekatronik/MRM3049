// Kaynak: 02_kisa_devre.cpp
#include <iostream>

int main() {
    int ham = 2000;     // 10 bitlik ADC en çok 1023 üretir
    int sayac = 0;
    int payda = 0;

    // Sol yanlış: VE sonucu belli, ++sayac çalışmaz
    bool gecerli = ham <= 1023 && ++sayac > 0;
    // Sol doğru: VEYA sonucu belli, ++sayac yine çalışmaz
    bool alarm = ham > 1023 || ++sayac > 0;
    // payda 0 olduğu için 100 / payda hiç hesaplanmaz
    bool buyuk = payda != 0 && 100 / payda > 5;

    std::cout << std::boolalpha;
    std::cout << "gecerli: " << gecerli << '\n';
    std::cout << "alarm: " << alarm << '\n';
    std::cout << "sayac: " << sayac << '\n';
    std::cout << "buyuk: " << buyuk << '\n';
}
