// Kaynak: 11_mesajlasma.cpp
#include <iostream>
#include <string>
struct ISensor {
    virtual ~ISensor() = default;
    virtual std::string oku() const = 0;
};
struct IHaberlesme {
    virtual ~IHaberlesme() = default;
    virtual void gonder(const std::string& veri) const = 0;
};
struct Lidar : public ISensor {
    std::string oku() const override { return "Lidar 120 cm"; }
};
struct SeriPort : public IHaberlesme {
    void gonder(const std::string& veri) const override {
        std::cout << "TX | " << veri << "\n";
    }
};

void bildir(const ISensor& s, const IHaberlesme& hat) {
    std::string olcum = s.oku();
    hat.gonder(olcum);
}

int main() {
    Lidar on;
    SeriPort port;
    bildir(on, port);
}
