# Hafta 3 - Fonksiyonlar, Bellek Mimarisi ve Modülerlik

**Ders Notu (PDF):** [Hafta_03_Fonksiyonlar.pdf](../../Ders_Notlari/Hafta_03_Fonksiyonlar.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **MRM3049 Nesne Yönelimli Programlama** dersinin 3. hafta sunumunda yer alan tüm C++ kod örneklerini, bellek mimarisi gösterimlerini ve modüler proje tasarımlarını içermektedir.

## Kod Dosyaları Listesi (13 Tekil + 2 Modüler Proje)

| No | Dosya / Klasör | Açıklama |
| :---: | :--- | :--- |
| **01** | [01_fonksiyon_temelleri.cpp](./01_fonksiyon_temelleri.cpp) | Fonksiyon yapısı, geri dönüş tipleri (`void` vs değer) ve guard clause |
| **02** | [02_fonksiyon_prototipi.cpp](./02_fonksiyon_prototipi.cpp) | Fonksiyon bildirimi (deklarasyon) ve gövde (tanım) ayrımı |
| **03** | [03_pass_by_value.cpp](./03_pass_by_value.cpp) | Değerle aktarım (*pass by value*) ve yerel değişken kopyalanması |
| **04** | [04_pass_by_pointer.cpp](./04_pass_by_pointer.cpp) | İşaretçiyle aktarım (*pass by pointer*), deferans ve null kontrolü |
| **05** | [05_pass_by_reference.cpp](./05_pass_by_reference.cpp) | Referansla aktarım (*pass by reference*), takma ad (*alias*) ve swap |
| **06** | [06_const_reference.cpp](./06_const_reference.cpp) | `const T&` ile sıfır kopyalama ve salt-okunur veri güvenliği |
| **07** | [07_dizilerin_aktarimi.cpp](./07_dizilerin_aktarimi.cpp) | Dizi bozunması (*array decay*) ve boyut parametresi zorunluluğu |
| **08** | [08_varsayilan_argumanlar.cpp](./08_varsayilan_argumanlar.cpp) | Varsayılan argümanlar (*default arguments*) ve sağdan-sola kuralı |
| **09** | [09_fonksiyon_asiri_yukleme.cpp](./09_fonksiyon_asiri_yukleme.cpp) | Fonksiyon aşırı yükleme (*function overloading*) ve imza kuralları |
| **10** | [10_inline_fonksiyonlar_ve_makro.cpp](./10_inline_fonksiyonlar_ve_makro.cpp) | `inline` vs `#define` makroları: yan etki ve tip güvenliği analizi |
| **11** | [11_ozyineleme_faktoriyel.cpp](./11_ozyineleme_faktoriyel.cpp) | Özyineleme (*recursion*), taban durum ve stack çerçevesi analizi |
| **12** | [12_ozyineleme_fibonacci.cpp](./12_ozyineleme_fibonacci.cpp) | Özyinelemeli Fibonacci ve zaman karmaşıklığı analizi |
| **13** | [13_moduler_kinematik/](./13_moduler_kinematik/) | Modüler robot kolu açı kütüphanesi (`robot_kinematik.h`, `robot_kinematik.cpp`, `main.cpp`) |
| **14** | [14_sensor_alarm_sistemi/](./14_sensor_alarm_sistemi/) | Modüler sensör telemetri ve alarm modülü (`sensor.h`, `sensor.cpp`, `main.cpp`) |
| **15** | [15_robot_3eksen_konumlandirma.cpp](./15_robot_3eksen_konumlandirma.cpp) | Laboratuvar Alıştırması: Kartezyen robot 3 eksen konumlandırma |

## Derleme ve Çalıştırma

### Bağımsız Programları Derleme

```bash
cd Kodlar/Hafta_03_Fonksiyonlar
g++ -std=c++14 -Wall -Wextra 01_fonksiyon_temelleri.cpp -o program
./program
```

### Modüler Projeleri Derleme

```bash
# Örnek 13: Modüler Kinematik
cd Kodlar/Hafta_03_Fonksiyonlar/13_moduler_kinematik
g++ -std=c++14 -Wall -Wextra main.cpp robot_kinematik.cpp -o robot_kinematik
./robot_kinematik

# Örnek 14: Sensör Alarm Sistemi
cd ../14_sensor_alarm_sistemi
g++ -std=c++14 -Wall -Wextra main.cpp sensor.cpp -o sensor_alarm
./sensor_alarm
```
