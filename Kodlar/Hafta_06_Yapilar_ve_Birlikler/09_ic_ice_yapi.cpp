// Kaynak: 09_ic_ice_yapi.cpp
#include <iostream>

struct Konum {
    double x;               // mm
    double y;               // mm
};

struct Eklem {
    int   id;
    Konum uc;               // yapının içinde yapı
};

int main() {
    Eklem e{1, {120.5, -45.0}};
    e.uc.x += 10.0;         // e içindeki uc içindeki x

    Eklem* p = &e;
    p->uc.y = 30.0;         // gösterici için ->, içteki yapı için .

    std::cout << "Eklem " << e.id << ": (" << e.uc.x << ", " << e.uc.y << ") mm\n";
}
