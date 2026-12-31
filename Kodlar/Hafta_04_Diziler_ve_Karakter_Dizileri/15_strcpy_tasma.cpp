// Kaynak: 15_strcpy_tasma.cpp
#include <cstddef>
#include <cstring>
#include <iostream>

void kopyala(char hedef[], std::size_t kapasite, const char kaynak[]) {
    std::size_t gereken = std::strlen(kaynak) + 1;   // '\0' dahil
    if (gereken > kapasite) {
        std::cout << "Sığmıyor: " << gereken << " > " << kapasite << '\n';
        return;
    }
    std::strcpy(hedef, kaynak);
    std::cout << "Kopyalandı: " << hedef << '\n';
}

int main() {
    char ad[8] = "";
    // ad = "MOTOR";          // derleme hatası: dizi atanamaz
    kopyala(ad, sizeof(ad), "MOTOR");
    kopyala(ad, sizeof(ad), "MOTOR_SURUCU");
}
