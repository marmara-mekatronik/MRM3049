// Kaynak: 18_using_namespace_riski.cpp
#include <algorithm>   // std::count burada tanımlıdır
#include <iostream>
using namespace std;   // std içindeki bütün adlar açılır

int count = 100;       // bizim sayaç: std::count ile aynı ad

int main() {
    // cout << count << "\n";  // Hata: count belirsiz.
    cout << ::count << "\n";   // ::count = bizim (global) count
}
