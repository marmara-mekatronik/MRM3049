// Kaynak: 08_sizeof.cpp
#include <iostream>

int main() {
    int ham{51};
    double sicaklik{24.93};

    // sizeof: bellekte kaç bayt yer kaplandığını verir.
    std::cout << "bool " << sizeof(bool) << "\n";
    std::cout << "char " << sizeof(char) << "\n";
    std::cout << "short " << sizeof(short) << "\n";
    std::cout << "int " << sizeof(ham) << "\n";  // değişkenle
    std::cout << "long " << sizeof(long) << "\n";  // sisteme bağlı
    std::cout << "long long " << sizeof(long long) << "\n";
    std::cout << "float " << sizeof(float) << "\n";
    std::cout << "double " << sizeof(sicaklik) << "\n";
}
