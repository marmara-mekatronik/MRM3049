// Kaynak: 22_lab_adim_3_iletim.cpp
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
struct IHaberlesme {
    virtual ~IHaberlesme() = default;
    virtual void gonder(const std::string& veri) const = 0;
};
struct SeriPort : public IHaberlesme {
    void gonder(const std::string& veri) const override {
        std::cout << "TX | " << veri << "\n";
    }
};

int main() {
    Lidar on;
    Ultrasonik arka;
    IMU birim;
    ISensor* dizi[] = {&on, &arka, &birim};
    SeriPort port;
    const IHaberlesme& hat = port;
    for (ISensor* p : dizi) {
        hat.gonder(p->oku());
    }
}
