# Hafta 4 - Diziler, Karakter Dizileri ve Dinamik Vektörler

**Ders Notu (PDF):** [Hafta_04_Diziler_ve_Karakter_Dizileri.pdf](../../Ders_Notlari/Hafta_04_Diziler_ve_Karakter_Dizileri.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **MRM3049 Nesne Yönelimli Programlama** dersinin 4. hafta sunumunda yer alan tüm C++ kod örneklerini ve mekatronik laboratuvar uygulamalarını içermektedir.

## Kod Dosyaları Listesi (15 Adet)

| No | Dosya Adı | Konu Başlığı | Odak / Mühendislik Senaryosu |
| :---: | :--- | :--- | :--- |
| **01** | [01_tek_boyutlu_diziler_ve_ilklendirme.cpp](./01_tek_boyutlu_diziler_ve_ilklendirme.cpp) | Tek Boyutlu Diziler | Ardışıl yerleşim, tam/kısmi/sıfır ilklendirme ve `sizeof` |
| **02** | [02_dizi_indisleme_ve_sinir_asimi.cpp](./02_dizi_indisleme_ve_sinir_asimi.cpp) | İndisleme ve Sınır Aşımı | `0..N-1` sınırları, sınır aşımı (*out-of-bounds*) ve savunmacı denetim |
| **03** | [03_aralik_tabanli_for_dongusu.cpp](./03_aralik_tabanli_for_dongusu.cpp) | Aralık Tabanlı `for` | `const auto&` ile salt okunur erişim ve `auto&` ile güncelleme |
| **04** | [04_fonksiyonlara_dizi_aktarimi_ve_decaying.cpp](./04_fonksiyonlara_dizi_aktarimi_ve_decaying.cpp) | Dizi Bozunması | *Array-to-pointer decay*, `sizeof` yanılgısı ve boyut parametresi |
| **05** | [05_cok_boyutlu_diziler_ve_row_major.cpp](./05_cok_boyutlu_diziler_ve_row_major.cpp) | Çok Boyutlu Diziler | Matrisler, satır öncelikli düzen (*row-major order*) ve aktarım |
| **06** | [06_karakter_dizileri_c_strings.cpp](./06_karakter_dizileri_c_strings.cpp) | C-Stringler | `char[]`, null sonlandırıcı (`'\0'`) ve `<cstring>` fonksiyonları |
| **07** | [07_modern_string_std_string.cpp](./07_modern_string_std_string.cpp) | `std::string` | Dinamik metin yönetimi, `length()`, `c_str()`, `+` ve `==` |
| **08** | [08_string_metin_arama_ve_parcalama.cpp](./08_string_metin_arama_ve_parcalama.cpp) | Metin Arama / Parçalama | `find()`, `substr()` ve `std::stringstream` ile paket ayrıştırma |
| **09** | [09_sabit_boyutlu_dizi_std_array.cpp](./09_sabit_boyutlu_dizi_std_array.cpp) | `std::array` | C++11 sabit boyutlu dizi ve `.at()` ile sınır denetimi |
| **10** | [10_dinamik_vektor_std_vector.cpp](./10_dinamik_vektor_std_vector.cpp) | `std::vector` | `push_back()`, `pop_back()`, `size()` / `capacity()` ve yeniden tahsis |
| **11** | [11_arama_algoritmalari_lineer_ve_ikili.cpp](./11_arama_algoritmalari_lineer_ve_ikili.cpp) | Arama Algoritmaları | Lineer arama ($O(N)$) ve ikili arama ($O(\log N)$) karşılaştırması |
| **12** | [12_kabarcik_siralama_bubble_sort.cpp](./12_kabarcik_siralama_bubble_sort.cpp) | Kabarcık Sıralama | *Bubble Sort* ($O(N^2)$), `std::swap` ve erken çıkış bayrağı |
| **13** | [13_mekatronik_adc_sensor_taramasi.cpp](./13_mekatronik_adc_sensor_taramasi.cpp) | Mekatronik Uygulama 1 | 8 kanallı ADC sensör dizisi tarama, gerilim dönüşümü ve alarm |
| **14** | [14_mekatronik_kayan_ortalama_filtresi.cpp](./14_mekatronik_kayan_ortalama_filtresi.cpp) | Mekatronik Uygulama 2 | Ultrasonik sensör için dairesel tamponlu kayan ortalama filtresi |
| **15** | [15_mekatronik_uart_gps_nmea_ayristirici.cpp](./15_mekatronik_uart_gps_nmea_ayristirici.cpp) | Mekatronik Uygulama 3 | UART GPS NMEA-0183 (`$GPRMC`) paketinin `std::string` ile ayrıştırılması |

## Derleme ve Çalıştırma

```bash
cd Kodlar/Hafta_04_Diziler_ve_Karakter_Dizileri
g++ -std=c++14 -Wall -Wextra 14_mekatronik_kayan_ortalama_filtresi.cpp -o program
./program
```
