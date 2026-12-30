// Kaynak: 12_auto.cpp
#include <iostream>

int main() {
    int ham{51};  // ADC'den okunan ham değer

    // auto: türü derleyici sağdaki ifadeden belirler.
    auto tamSonuc = ham * 5 / 1023;        // int
    auto kesirliSonuc = ham * 5.0 / 1023;  // double

    std::cout << tamSonuc << "\n";
    std::cout << kesirliSonuc << "\n";
}
