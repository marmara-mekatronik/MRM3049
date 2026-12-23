// Kaynak: 18_dynamic_cast_referans.cpp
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
struct Ultrasonik : public ISensor {
    std::string oku() const override { return "Ultrasonik 35 cm"; }
};

int main() {
    Ultrasonik arka;
    ISensor& s = arka;
    try {
        Lidar& on = dynamic_cast<Lidar&>(s);
        std::cout << on.oku() << "\n";
    } catch (const std::bad_cast&) {
        std::cout << "Bu sensör Lidar değil\n";
    }
}
