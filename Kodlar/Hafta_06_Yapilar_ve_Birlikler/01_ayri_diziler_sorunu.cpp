// Kaynak: 01_ayri_diziler_sorunu.cpp
#include <iostream>
int main() {
    int    kanal[3]   = {1, 2, 3};
    int    zamanMs[3] = {100, 150, 200};
    double gerilim[3] = {1.5, 3.25, 2.0};

    // En yüksek gerilim başa alınıyor, ama yalnız bir dizide yer değiştiriliyor
    const double gecici = gerilim[0];
    gerilim[0] = gerilim[1];
    gerilim[1] = gecici;

    for (int i = 0; i < 3; ++i) {
        std::cout << "Kanal " << kanal[i] << ", " << zamanMs[i] << " ms: "
                  << gerilim[i] << " V\n";
    }
}
