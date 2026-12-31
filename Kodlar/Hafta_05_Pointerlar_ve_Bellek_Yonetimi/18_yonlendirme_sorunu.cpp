// Kaynak: 18_yonlendirme_sorunu.cpp
#include <iostream>

void sec(int* secili, int* hedef) {   // secili bir kopya
    secili = hedef;                   // yalnız kopya yön değiştirir
    std::cout << "içeride: " << *secili << '\n';
}

int main() {
    int motor[3] = {10, 20, 30};
    int* p = &motor[0];
    sec(p, &motor[2]);
    std::cout << "main: " << *p << '\n';
}
