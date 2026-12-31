// Kaynak: 22_size_capacity.cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> v;
    for (int i = 1; i <= 6; ++i) {
        v.push_back(i * 10);
        std::cout << "size " << v.size()
                  << ", capacity " << v.capacity() << '\n';
    }
    v.pop_back();
    std::cout << "pop_back: size " << v.size()
              << ", capacity " << v.capacity() << '\n';
    // int& ilk = v[0];  push_back yeniden ayırırsa ilk geçersizleşir
}
