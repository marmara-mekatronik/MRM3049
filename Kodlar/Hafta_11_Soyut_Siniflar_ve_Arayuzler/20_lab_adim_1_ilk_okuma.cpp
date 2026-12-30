// Kaynak: 20_lab_adim_1_ilk_okuma.cpp
#include <iostream>
#include <string>
class ISensor {
public:
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
class Lidar : public ISensor {
public:
    std::string oku() const override { return "Lidar 120 cm"; }
};

int main() {
    Lidar on;
    ISensor* p = &on;
    std::cout << p->oku() << "\n";
}
