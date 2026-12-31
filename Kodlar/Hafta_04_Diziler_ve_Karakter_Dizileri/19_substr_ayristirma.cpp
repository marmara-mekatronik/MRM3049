// Kaynak: 19_substr_ayristirma.cpp
#include <cstddef>
#include <iostream>
#include <string>

std::string degerAl(const std::string& paket, const std::string& anahtar) {
    std::size_t bas = paket.find(anahtar);
    if (bas == std::string::npos) return "";
    bas += anahtar.size();                     // değerin ilk harfi
    std::size_t son = paket.find(';', bas);    // yoksa npos
    return paket.substr(bas, son - bas);       // fazlası kırpılır
}

int main() {
    std::string paket = "CMD:HIZ=1500;STATUS=OK";
    std::cout << "[" << degerAl(paket, "HIZ=") << "]\n";
    std::cout << "[" << degerAl(paket, "STATUS=") << "]\n";
    std::cout << "[" << degerAl(paket, "TORK=") << "]\n";
}
