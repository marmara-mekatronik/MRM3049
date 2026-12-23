// Kaynak: 24_lab_ek_gorev_1_imu_yok.cpp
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
    ISensor* dizi[] = {&arka, &on};
    SeriPort port;
    const IHaberlesme& hat = port;
    for (ISensor* p : dizi) {
        IMU* imu = dynamic_cast<IMU*>(p);
        if (imu != nullptr) {
            imu->jiroskopKalibreEt();
        }
        hat.gonder(p->oku());
    }
}
