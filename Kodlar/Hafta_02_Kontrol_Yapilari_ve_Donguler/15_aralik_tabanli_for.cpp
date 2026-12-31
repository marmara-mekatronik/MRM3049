// Kaynak: 15_aralik_tabanli_for.cpp
#include <iomanip>
#include <iostream>

int main() {
    int kademeler[] = {0, 64, 128, 192, 255};   // PWM değerleri

    std::cout << std::fixed << std::setprecision(2);
    for (int k : kademeler) {       // k sırayla her elemanı alır
        double gerilim = k / 255.0 * 5.0;   // 255.0: ondalıklı bölme
        std::cout << gerilim << " V\n";
    }
}
