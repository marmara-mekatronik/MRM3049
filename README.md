# MRM3049 - Nesne Yönelimli Programlama (C++)

**Marmara Üniversitesi Teknoloji Fakültesi • Mekatronik Mühendisliği Bölümü**  
**Ders Sorumlusu:** Dr. Hüseyin Yüce

Bu depo, MRM3049 Nesne Yönelimli Programlama dersi kapsamında paylaşılan haftalık ders sunumlarının PDF kopyalarını, örnek C++ kaynak kodlarını ve laboratuvar alıştırmalarını içermektedir.

---

## Dizin Yapısı

```
.
├── Ders_Notlari/      # Haftalık ders sunumlarının PDF versiyonları
│   ├── Hafta_01_Giris_ve_CPP_Temelleri.pdf
│   ├── Hafta_02_Kontrol_Yapilari_ve_Donguler.pdf
│   ├── Hafta_03_Fonksiyonlar.pdf
│   ├── Hafta_04_Diziler_ve_Karakter_Dizileri.pdf
│   ├── Hafta_05_Pointerlar_ve_Bellek_Yonetimi.pdf
│   ├── Hafta_06_Yapilar_ve_Birlikler.pdf
│   ├── Hafta_07_OOP_Giris.pdf
│   ├── Hafta_08_OOP_Kavramlari.pdf
│   ├── Hafta_09_Siniflar.pdf
│   ├── Hafta_10_Kalitim_ve_Polimorfizm.pdf
│   └── Hafta_11_Soyut_Siniflar_ve_Arayuzler.pdf
├── Kodlar/            # Haftalık derlenebilir bağımsız C++ örnekleri
│   ├── Hafta_01_Giris_ve_CPP_Temelleri/
│   ├── Hafta_02_Kontrol_Yapilari_ve_Donguler/
│   ├── Hafta_03_Fonksiyonlar/
│   ├── Hafta_04_Diziler_ve_Karakter_Dizileri/
│   ├── Hafta_05_Pointerlar_ve_Bellek_Yonetimi/
│   ├── Hafta_06_Yapilar_ve_Birlikler/
│   ├── Hafta_07_OOP_Giris/
│   ├── Hafta_08_OOP_Kavramlari/
│   ├── Hafta_09_Siniflar/
│   ├── Hafta_10_Kalitim_ve_Polimorfizm/
│   └── Hafta_11_Soyut_Siniflar_ve_Arayuzler/
├── LICENSE            # Lisans belgesi
└── README.md          # Ders ve depo rehberi
```

---

## C++ Derleme ve Çalıştırma Yönergeleri

Tüm kod örnekleri **C++14** standardı temel alınarak hazırlanmıştır. Kodları terminalden derlemek için aşağıdaki komut kalıbı önerilir:

```bash
# Tekil C++ kaynak kodunu derleme:
g++ -std=c++14 -Wall -Wextra <dosya_adi>.cpp -o program

# Programı çalıştırma:
./program
```

* `-Wall`: Tüm temel derleyici uyarılarını (*All Warnings*) açar.
* `-Wextra`: Ekstra titiz denetimleri etkinleştirir.
* `-std=c++14`: ISO C++14 standardını zorunlu kılar.

---

## Değerlendirme ve Akademik Dürüstlük İlkeleri

* **Ödev Politikası:** Ders kapsamında ev ödevi **verilmemektedir**. Notlandırma; haftalık laboratuvar içi canlı kodlama uygulamaları (2 saat) ve dönem içi/sonu sınavları (Vize / Final / Bütünleme) üzerinden yürütülür.
* **Özgünlük İlkesi:** Marmara Üniversitesi Akademik Dürüstlük İlkeleri gereğince laboratuvarlarda ve sınavlarda yazılan tüm kodların öğrencinin kendisine ait olması zorunludur.
