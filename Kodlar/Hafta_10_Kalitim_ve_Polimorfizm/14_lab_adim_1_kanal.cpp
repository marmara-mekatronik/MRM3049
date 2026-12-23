// Kaynak: 14_lab_adim_1_kanal.cpp
#include <iostream>
class Motor {
    int kanal;  // Bu üye varsayılan olarak private.
public:
    explicit Motor(int k) : kanal(k) {}
    int kanalNo() const { return kanal; }
};

int main() {
    Motor motor(1);
    std::cout << "Kanal " << motor.kanalNo() << "\n";
}
