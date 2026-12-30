// Kaynak: 13_sensor_dizisi.cpp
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
class Ultrasonik : public ISensor {
public:
    std::string oku() const override { return "Ultrasonik 35 cm"; }
};

int main() {
    Lidar on;
    Ultrasonik arka;
    ISensor* dizi[] = {&on, &arka};
    for (ISensor* p : dizi) {
        std::cout << p->oku() << "\n";
    }
}
