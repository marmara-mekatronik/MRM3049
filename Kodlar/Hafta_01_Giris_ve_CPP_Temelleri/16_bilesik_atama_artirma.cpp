// Kaynak: 16_bilesik_atama_artirma.cpp
#include <iostream>

int main() {
    int x = 10;
    x += 5;        // x = x + 5;  sonuç 15
    x *= 2;        // x = x * 2;  sonuç 30

    int a = 5;
    int b = ++a;   // önek: önce artırır, sonra değeri verir

    int c = 5;
    int d = c++;   // sonek: önce eski değeri verir, sonra artırır

    std::cout << "x: " << x << "\n";
    std::cout << "a: " << a << " b: " << b << "\n";
    std::cout << "c: " << c << " d: " << d << "\n";
}
