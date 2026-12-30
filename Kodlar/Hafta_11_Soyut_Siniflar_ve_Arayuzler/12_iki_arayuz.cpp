// Kaynak: 12_iki_arayuz.cpp
#include <iostream>
#include <string>
class ISensor {
public:
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
class IHaberlesme {
public:
    virtual ~IHaberlesme() = default;
    virtual void gonder(const std::string& veri) const = 0;
};
class AkilliLidar : public ISensor, public IHaberlesme {
public:
    std::string oku() const override { return "Lidar 120 cm"; }
    void gonder(const std::string& veri) const override {
        std::cout << "TX | " << veri << "\n";
    }
};

int main() {
    AkilliLidar cihaz;
    const ISensor& s = cihaz;
    const IHaberlesme& hat = cihaz;
    hat.gonder(s.oku());
}
