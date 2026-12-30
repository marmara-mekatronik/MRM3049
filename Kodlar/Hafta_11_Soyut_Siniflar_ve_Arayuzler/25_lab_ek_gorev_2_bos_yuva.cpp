// Kaynak: 25_lab_ek_gorev_2_bos_yuva.cpp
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
class IMU : public ISensor {
private:
    int sapma = 2;
public:
    std::string oku() const override {
        return "IMU " + std::to_string(sapma) + " derece/s";
    }
    void jiroskopKalibreEt() { sapma = 0; }
};
class IHaberlesme {
public:
    virtual ~IHaberlesme() = default;
    virtual void gonder(const std::string& veri) const = 0;
};
class SeriPort : public IHaberlesme {
public:
    void gonder(const std::string& veri) const override {
        std::cout << "TX | " << veri << "\n";
    }
};

int main() {
    Lidar on;
    Ultrasonik arka;
    IMU birim;
    ISensor* dizi[] = {&on, nullptr, &arka, &birim};
    SeriPort port;
    const IHaberlesme& hat = port;
    for (ISensor* p : dizi) {
        if (p == nullptr) {
            hat.gonder("Boş yuva");
            continue;
        }
        IMU* imu = dynamic_cast<IMU*>(p);
        if (imu != nullptr) {
            imu->jiroskopKalibreEt();
        }
        hat.gonder(p->oku());
    }
}
