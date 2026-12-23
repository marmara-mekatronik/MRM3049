// Kaynak: 04_korumali_uye.cpp
#include <iostream>
class Motor {
private:
    int kanal = 3;
protected:
    int kanalNo() const { return kanal; }  // Türemiş sınıf bu metodu çağırabilir.
};

class ServoMotor : public Motor {
public:
    void tanit() const {
        std::cout << "Kanal " << kanalNo() << "\n";
    }
};

int main() {
    ServoMotor kol;
    kol.tanit();  // main yalnızca tanit() ile bilgi alır.
}
