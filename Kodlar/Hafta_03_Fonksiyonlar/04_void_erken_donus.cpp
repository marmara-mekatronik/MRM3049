// Kaynak: 04_void_erken_donus.cpp
#include <iostream>

void motorDurdur(int no) {
    if (no < 1 || no > 3) {
        std::cout << "Geçersiz motor: " << no << '\n';
        return;                 // erken dönüş
    }
    std::cout << "Motor " << no << " durduruldu\n";
}

int main() {
    motorDurdur(2);
    motorDurdur(7);
}
