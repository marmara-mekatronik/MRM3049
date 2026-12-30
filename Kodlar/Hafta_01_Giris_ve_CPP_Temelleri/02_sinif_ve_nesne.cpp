// Kaynak: 02_sinif_ve_nesne.cpp
#include <iostream>

class Motor {                  // sınıf: nesnelerin şablonu
public:                        // dışarıdan erişilebilen bölüm
    int rpm{0};                // üye değişken (veri)
    void hizAyarla(int hiz) {  // üye fonksiyon (işlem)
        rpm = hiz;
    }
};                             // Sınıf tanımı ; ile biter.

int main() {
    Motor solMotor;            // 1. nesne
    Motor sagMotor;            // 2. nesne
    solMotor.hizAyarla(1200);  // Her nesnenin kendi rpm değeri var.
    sagMotor.hizAyarla(1500);
    std::cout << "Sol motor: " << solMotor.rpm << " RPM\n";
    std::cout << "Sağ motor: " << sagMotor.rpm << " RPM\n";
}
