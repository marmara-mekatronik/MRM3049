# MRM3049 - Haftalık C++ Kaynak Kodları Arşivi

**Ana Sayfa:** [MRM3049](../README.md) • **Öğretim Üyesi:** Dr. Hüseyin Yüce • **Standart:** C++14

Bu dizin, **Marmara Üniversitesi Teknoloji Fakültesi Mekatronik Mühendisliği** bölümünde yürütülen **Nesne Yönelimli Programlama (C++)** dersinin haftalık sunumlarında ve laboratuvar çalışmalarında kullanılan tüm derlenebilir C++ örneklerini içerir.

---

## Haftalık Kod Klasörleri

| Hafta | Klasör | Konu Başlığı | İçerik |
| :---: | :--- | :--- | :--- |
| **01** | [Hafta_01_Giris_ve_CPP_Temelleri/](./Hafta_01_Giris_ve_CPP_Temelleri/) | OOP Vizyonu ve C++ Temelleri | 28 örnek |
| **02** | [Hafta_02_Kontrol_Yapilari_ve_Donguler/](./Hafta_02_Kontrol_Yapilari_ve_Donguler/) | Kontrol Yapıları, Karar Algoritmaları ve Döngüler | 19 örnek |
| **03** | [Hafta_03_Fonksiyonlar/](./Hafta_03_Fonksiyonlar/) | Fonksiyonlar, Bellek Mimarisi ve Modülerlik | 13 tekil + 2 modüler proje |
| **04** | [Hafta_04_Diziler_ve_Karakter_Dizileri/](./Hafta_04_Diziler_ve_Karakter_Dizileri/) | Diziler, Karakter Dizileri ve Dinamik Vektörler | 15 örnek |
| **05** | [Hafta_05_Pointerlar_ve_Bellek_Yonetimi/](./Hafta_05_Pointerlar_ve_Bellek_Yonetimi/) | Pointerlar ve Dinamik Bellek Yönetimi | 12 örnek |
| **06** | [Hafta_06_Yapilar_ve_Birlikler/](./Hafta_06_Yapilar_ve_Birlikler/) | Yapılar (`struct`), Birlikler (`union`) ve Numaralandırmalar | 23 örnek |
| **07** | [Hafta_07_OOP_Giris/](./Hafta_07_OOP_Giris/) | OOP'ye Giriş: Sınıflar, Nesneler ve Yaşam Döngüsü | 25 teori + 6 lab + 1 modüler proje |
| **08** | [Hafta_08_OOP_Kavramlari/](./Hafta_08_OOP_Kavramlari/) | OOP Kavramları: Kapsülleme ve Veri Gizleme | 15 teori + 6 laboratuvar |
| **09** | [Hafta_09_Siniflar/](./Hafta_09_Siniflar/) | Sınıfların İleri Düzeyi ve Kopyalama Semantiği | 21 teori + 6 laboratuvar |
| **10** | [Hafta_10_Kalitim_ve_Polimorfizm/](./Hafta_10_Kalitim_ve_Polimorfizm/) | Kalıtım ve Çok Biçimlilik | 13 teori + 6 laboratuvar |
| **11** | [Hafta_11_Soyut_Siniflar_ve_Arayuzler/](./Hafta_11_Soyut_Siniflar_ve_Arayuzler/) | Soyut Sınıflar ve Arayüzler | 19 teori + 6 laboratuvar |
| **12** | [Hafta_12_Operatorlerin_Asiri_Yuklenmesi/](./Hafta_12_Operatorlerin_Asiri_Yuklenmesi/) | Operatör Aşırı Yükleme | 21 teori + 6 laboratuvar |

---

## Derleme ve Çalıştırma Rehberi

### Tekil Dosya Derleme

```bash
cd Hafta_01_Giris_ve_CPP_Temelleri
g++ -std=c++14 -Wall -Wextra 01_sinif_class_nedir.cpp -o program
./program
```

### Bellek Hatalarını Denetleme (AddressSanitizer)

Dinamik bellek (`new` / `delete`) kullanılan haftalarda sızıntı veya geçersiz erişimleri yakalamak için:

```bash
g++ -std=c++14 -Wall -Wextra -fsanitize=address -g dosya.cpp -o program && ./program
```
