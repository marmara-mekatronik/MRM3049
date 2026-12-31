// Kaynak: 19_gosterici_gostericisi.cpp
#include <iostream>

void sec(int** secili, int* hedef) {   // göstericinin adresi gelir
    *secili = hedef;                   // main'deki p yön değiştirir
}

int main() {
    int motor[3] = {10, 20, 30};
    int* p = &motor[0];
    int** pp = &p;

    std::cout << *p << ' ' << **pp << '\n';
    sec(&p, &motor[2]);
    std::cout << *p << ' ' << **pp << '\n';
    **pp = 35;
    std::cout << motor[2] << '\n';
}
