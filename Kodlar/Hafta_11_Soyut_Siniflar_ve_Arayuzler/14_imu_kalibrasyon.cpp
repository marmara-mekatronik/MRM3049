// Kaynak: 14_imu_kalibrasyon.cpp
#include <iostream>
#include <string>
class ISensor {
public:
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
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

int main() {
    IMU birim;
    std::cout << birim.oku() << "\n";
    birim.jiroskopKalibreEt();
    std::cout << birim.oku() << "\n";
}
