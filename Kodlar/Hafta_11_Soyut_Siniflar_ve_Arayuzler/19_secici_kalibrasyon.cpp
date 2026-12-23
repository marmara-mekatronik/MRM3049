// Kaynak: 19_secici_kalibrasyon.cpp
#include <iostream>
#include <string>
struct ISensor {
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
struct Lidar : public ISensor {
    std::string oku() const override { return "Lidar 120 cm"; }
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
    IMU birim;
    ISensor* dizi[] = {&on, &birim};
    for (ISensor* p : dizi) {
        IMU* imu = dynamic_cast<IMU*>(p);
        if (imu != nullptr) {
            imu->jiroskopKalibreEt();
        }
        std::cout << p->oku() << "\n";
    }
}
