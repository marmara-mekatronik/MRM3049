// Kaynak: 15_typeid_nesne.cpp
#include <iostream>
#include <string>
#include <typeinfo>
class ISensor {
public:
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
class Lidar : public ISensor {
public:
    std::string oku() const override { return "Lidar 120 cm"; }
};
class Ultrasonik : public ISensor {
public:
    std::string oku() const override { return "Ultrasonik 35 cm"; }
};

void turYaz(const ISensor& s) {
    if (typeid(s) == typeid(Lidar)) {
        std::cout << "Lidar bulundu\n";
    } else {
        std::cout << "Başka sensör\n";
    }
}

int main() {
    Lidar on;
    Ultrasonik arka;
    turYaz(on);
    turYaz(arka);
}
