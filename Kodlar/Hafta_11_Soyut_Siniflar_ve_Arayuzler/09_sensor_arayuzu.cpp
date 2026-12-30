// Kaynak: 09_sensor_arayuzu.cpp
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
    const ISensor& s = on;
    std::cout << s.oku() << "\n";
}
