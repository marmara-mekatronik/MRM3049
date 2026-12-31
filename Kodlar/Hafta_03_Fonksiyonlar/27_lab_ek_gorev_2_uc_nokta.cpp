// Kaynak: 27_lab_ek_gorev_2_uc_nokta.cpp
#include <cmath>
#include <iomanip>
#include <iostream>

double dereceToRadyan(double d) { return d * 3.14159265358979 / 180.0; }

// l1, l2: kol boyu (m); q1: omuz, q2: dirsek (derece)
void ucNokta(double l1, double l2, double q1, double q2,
             double& x, double& y) {
    double a = dereceToRadyan(q1);
    double b = dereceToRadyan(q1 + q2);
    x = l1 * std::cos(a) + l2 * std::cos(b);
    y = l1 * std::sin(a) + l2 * std::sin(b);
}

int main() {
    double q1 = 0, q2 = 0, x = 0, y = 0;
    std::cout << std::fixed << std::setprecision(3);
    while (std::cin >> q1 >> q2) {
        ucNokta(0.30, 0.20, q1, q2, x, y);
        std::cout << "x = " << x << " m, y = " << y << " m\n";
    }
    if (!std::cin.eof()) std::cout << "Geçersiz girdi\n";
}
