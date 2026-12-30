// Kaynak: 17_dynamic_cast_isaretci.cpp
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

void lidarAra(ISensor* p) {
    Lidar* sonuc = dynamic_cast<Lidar*>(p);
    if (sonuc != nullptr) {
        std::cout << sonuc->oku() << "\n";
    } else {
        std::cout << "Lidar yok\n";
    }
}

int main() {
    Lidar on;
    Ultrasonik arka;
    lidarAra(&on);
    lidarAra(&arka);
}
