// Kaynak: 16_typeid_isaretci.cpp
#include <iostream>
#include <string>
#include <typeinfo>
struct ISensor {
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
struct Lidar : public ISensor {
    std::string oku() const override { return "Lidar 120 cm"; }
};

int main() {
    Lidar on;
    ISensor* p = &on;
    if (typeid(p) == typeid(ISensor*)) {
        std::cout << "İşaretçi türü ISensor*\n";
    }
    if (typeid(*p) == typeid(Lidar)) {
        std::cout << "Nesne türü Lidar\n";
    }
}
