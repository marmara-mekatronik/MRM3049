// Kaynak: 05_aralik_tabanli_for.cpp
#include <iostream>

int main() {
    int olcum[4] = {100, 200, 300, 400};

    for (int x : olcum) {        // x bir kopya
        x += 5;
        std::cout << x << ' ';
    }
    std::cout << "\nDizide: " << olcum[0] << '\n';

    for (int& x : olcum) {       // x elemanın ikinci adı
        x += 5;
    }
    std::cout << "Dizide: " << olcum[0] << '\n';
}
