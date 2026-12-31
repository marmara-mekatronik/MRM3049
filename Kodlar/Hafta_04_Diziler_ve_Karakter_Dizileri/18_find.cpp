// Kaynak: 18_find.cpp
#include <cstddef>
#include <iostream>
#include <string>

int main() {
    std::string paket = "CMD:HIZ=1500;STATUS=OK";

    std::size_t yer = paket.find("HIZ=");
    std::cout << "HIZ= indisi: " << yer << '\n';
    std::cout << "; indisi: " << paket.find(';') << '\n';

    if (paket.find("TORK=") == std::string::npos) {
        std::cout << "TORK= bulunamadı\n";
    }
}
