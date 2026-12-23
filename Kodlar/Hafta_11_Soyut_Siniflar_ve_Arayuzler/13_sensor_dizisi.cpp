// Kaynak: 13_sensor_dizisi.cpp
#include <iostream>
#include <string>
struct ISensor {
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
struct Lidar : public ISensor {
    std::string oku() const override { return "Lidar 120 cm"; }
};
struct Ultrasonik : public ISensor {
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
