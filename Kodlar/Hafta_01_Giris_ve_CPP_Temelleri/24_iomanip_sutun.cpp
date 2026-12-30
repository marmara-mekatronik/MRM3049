// Kaynak: 24_iomanip_sutun.cpp
#include <iomanip>   // setw
#include <iostream>

int main() {
    // setw(n): yalnız sıradaki çıktıya en az n baytlık yer ayırır.
    // left: yazı sola yaslanır; right: sağa yaslanır.
    std::cout << std::left << std::setw(8) << "Ham"
              << std::right << std::setw(6) << 51 << "|\n";

    // "ğ" 2 bayt tutar: "Değer" 5 harf ama 6 bayttır,
    // bu yüzden bu satır ekranda bir sütun kısa kalır.
    std::cout << std::left << std::setw(8) << "Değer"
              << std::right << std::setw(6) << 24.93 << "|\n";
}
