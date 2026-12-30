// Kaynak: 19_secici_using.cpp
#include <iostream>
using std::cout;  // seçici using: yalnız cout adı açılır

// Kural: başlık (.h) dosyasına using yazılmaz,
// çünkü o dosyayı ekleyen her kod etkilenir.

int main() {
    cout << "Sistem hazır\n";  // std:: yazmaya gerek yok
}
