// Kaynak: 31_lab_adim_5_nmea.cpp
#include <iostream>
#include <string>
#include <vector>
std::vector<std::string> parcala(const std::string& cumle) {
    std::vector<std::string> alan;
    std::size_t bas = 0, virgul = cumle.find(',');
    while (virgul != std::string::npos) {
        alan.push_back(cumle.substr(bas, virgul - bas));
        bas = virgul + 1;
        virgul = cumle.find(',', bas);
    }
    alan.push_back(cumle.substr(bas));          // son alan
    return alan;
}
int main() {
    std::string c;
    while (std::cin >> c) {                     // cümlede boşluk yok
        std::vector<std::string> a = parcala(c);
        if (a.size() < 10 || a[0] != "$GPRMC" || a[2] != "A" ||
            a[1].size() < 6 || a[3].size() < 3 || a[5].size() < 4 ||
            a[4].empty() || a[6].empty()) {
            std::cout << "Konum yok\n"; continue;
        }
        std::cout << "Saat " << a[1].substr(0, 2) << ':'
            << a[1].substr(2, 2) << ':' << a[1].substr(4, 2) << " UTC\n"
            << "Enlem " << a[3].substr(0, 2) << " derece "
            << a[3].substr(2) << " dakika " << a[4] << '\n'
            << "Boylam " << a[5].substr(0, 3) << " derece "
            << a[5].substr(3) << " dakika " << a[6] << '\n';
    }
}
