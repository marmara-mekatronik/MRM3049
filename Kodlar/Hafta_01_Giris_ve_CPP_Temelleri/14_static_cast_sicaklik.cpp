// Kaynak: 14_static_cast_sicaklik.cpp
#include <iostream>

int main() {
    const int D = 51;        // ADC'den okunan ham sayı
    const double Vref = 5.0; // referans gerilimi (V)
    const int N = 1023;      // 10 bit ADC'nin en büyük sayısı
    const double S = 0.010;  // LM35: her 1 C için 0.010 V

    // static_cast<double>: D bu hesapta kesirli sayı sayılır,
    // böylece bölmenin kesirli kısmı kaybolmaz.
    double V = static_cast<double>(D) / N * Vref;
    double T = V / S;        // sıcaklık (C)

    std::cout << "Gerilim: " << V << " V\n";
    std::cout << "Sıcaklık: " << T << " C\n";
}
