// Kaynak: 21_lab_adim_2_tarama.cpp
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
struct IMU : public ISensor {
    int sapma = 2;
    std::string oku() const override {
        return "IMU " + std::to_string(sapma) + " derece/s";
    }
    void jiroskopKalibreEt() { sapma = 0; }
};

int main() {
    Lidar on;
    Ultrasonik arka;
    IMU birim;
    ISensor* dizi[] = {&on, &arka, &birim};
    for (ISensor* p : dizi) {
        std::cout << p->oku() << "\n";
    }
}
