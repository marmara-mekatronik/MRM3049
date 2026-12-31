// Kaynak: 25_cerr_cout.cpp
#include <iostream>

int main() {
    int pay = 10;
    int payda = 0;
    std::cin >> payda;  // bölen: bir kez 0, bir kez 2 ile çalıştırın

    if (payda == 0) {
        // cerr: hata mesajlarının ayrı akışı
        std::cerr << "[HATA]: Sıfıra bölme yapılamaz!\n";
        return 1;       // 0 dışındaki çıkış kodu: başarısız
    }
    std::cout << "Sonuç: " << pay / payda << "\n";
}
