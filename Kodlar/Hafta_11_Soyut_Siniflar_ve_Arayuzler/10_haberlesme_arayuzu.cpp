// Kaynak: 10_haberlesme_arayuzu.cpp
#include <iostream>
#include <string>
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
    SeriPort port;
    const IHaberlesme& hat = port;
    hat.gonder("Lidar 120 cm");
}
