// Kaynak: 11_const_referans.cpp
#include <iostream>
#include <string>

void kayitOzeti(const std::string& kayit) {   // kopya yok
    std::cout << "Karakter: " << kayit.size() << '\n';
    // kayit = "";      // derleme hatası: const
}

int main() {
    std::string kayit(5000, '.');   // 5000 karakterlik metin
    kayitOzeti(kayit);              // kopyalanmaz
    kayitOzeti("motor tamam");      // geçici metne bağlanır
}
