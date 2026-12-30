// Kaynak: 22_girdi_hata_temizleme.cpp
#include <iostream>
#include <limits>

int main() {
    int hiz = 0;
    std::cin >> hiz;          // önce abc, sonra 1200 yazın

    if (std::cin.fail()) {    // sayı yerine harf geldiyse doğru olur
        std::cout << "Geçersiz girdi\n";
        std::cin.clear();     // 1) hata bayrağını kaldır
        // 2) arabellekte kalan satırı at ('\n' dahil)
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(),
                        '\n');
        std::cin >> hiz;      // 3) yeniden oku
    }
    std::cout << "Hız: " << hiz << " RPM\n";
}
