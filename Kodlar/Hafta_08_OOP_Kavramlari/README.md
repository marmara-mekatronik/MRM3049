# Hafta 8 - OOP Kavramları: Kapsülleme ve Veri Gizleme

**Ders Notu (PDF):** [Hafta_08_OOP_Kavramlari.pdf](../../Ders_Notlari/Hafta_08_OOP_Kavramlari.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **MRM3049 Nesne Yönelimli Programlama** dersinin 8. hafta sunumunda yer alan tüm C++ kod örneklerini ve mekatronik laboratuvar alıştırmalarını içermektedir. Dosya numaraları sunumdaki anlatım sırasını izler. 16–19 numaralı dosyalar laboratuvar projesinin (PID hız denetleyicisi) artımlı adımlarıdır; her adım bir öncekinin üzerine kurulur. Sunumdaki kod blokları ve konsol çıktıları doğrudan bu dosyalardan alınmıştır.

## Kod Dosyaları Listesi (15 Teori + 6 Laboratuvar)

| No | Dosya Adı | Konu Başlığı | Odak / Mühendislik Senaryosu |
| :---: | :--- | :--- | :--- |
| **01** | [01_public_veri_sorunu.cpp](./01_public_veri_sorunu.cpp) | Motivasyon | `public` üyeli termostat ayarına 500 °C hedef yazılabilmesi |
| **02** | [02_getter_setter_temel.cpp](./02_getter_setter_temel.cpp) | Getter / Setter | Termostat hedef sıcaklığının 5–35 °C aralık denetimi |
| **03** | [03_const_uye_fonksiyon.cpp](./03_const_uye_fonksiyon.cpp) | `const` Üye Fonksiyon | Enkoder durumunu değiştirmeyen sorgu metotları |
| **04** | [04_const_nesne.cpp](./04_const_nesne.cpp) | `const` Nesne | Motor katalog etiketi ve `const &` parametreler |
| **05** | [05_setter_dogrulama_stratejileri.cpp](./05_setter_dogrulama_stratejileri.cpp) | Doğrulama Stratejileri | Servo açısında kırpma, PWM frekansında reddetme |
| **06** | [06_sinif_degismezi_batarya.cpp](./06_sinif_degismezi_batarya.cpp) | Sınıf Değişmezi | `0 <= sarj <= kapasite` koşulunu koruyan batarya modeli |
| **07** | [07_davranis_odakli_arayuz.cpp](./07_davranis_odakli_arayuz.cpp) | Davranış Odaklı Arayüz | Konumu yalnızca hareketle değişen step motor ekseni |
| **08** | [08_referans_donduren_getter.cpp](./08_referans_donduren_getter.cpp) | Kapsülleme Sızıntısı | İç veriye yazılabilir referans döndüren getter ve `const &` çözümü |
| **09** | [09_ic_gosterim_degisimi.cpp](./09_ic_gosterim_degisimi.cpp) | Soyutlama: İç Gösterim | Kelvin iç gösterimli, istemciden bağımsız sıcaklık sınıfı |
| **10** | [10_soyutlama_ultrasonik.cpp](./10_soyutlama_ultrasonik.cpp) | Soyutlama: Sensör | HC-SR04 ölçüm hesabının `mesafeCm()` arkasına gizlenmesi |
| **11** | [11_nesne_aktarim_yontemleri.cpp](./11_nesne_aktarim_yontemleri.cpp) | Nesne Aktarımı | Lidar taramasının değerle, referansla ve `const &` ile aktarımı |
| **12** | [12_fonksiyondan_nesne_dondurme.cpp](./12_fonksiyondan_nesne_dondurme.cpp) | Nesne Döndürme | MPX5700 için iki noktalı kalibrasyon fabrika fonksiyonu |
| **13** | [13_nesne_dizileri.cpp](./13_nesne_dizileri.cpp) | Nesne Dizileri | Çizgi izleyen robotun IR sensör dizisi ve varsayılan kurucu |
| **14** | [14_mutable_tanilama_sayaci.cpp](./14_mutable_tanilama_sayaci.cpp) | `mutable` | `const` okuma metodunda artan tanılama sayacı |
| **15** | [15_erken_baglama_asiri_yukleme.cpp](./15_erken_baglama_asiri_yukleme.cpp) | Erken Bağlama | Aşırı yüklenmiş fonksiyonların derleme zamanında seçilmesi |
| **16** | [16_lab_adim_1_kapsullenmis_kazanclar.cpp](./16_lab_adim_1_kapsullenmis_kazanclar.cpp) | Laboratuvar Adım 1 | `private` kazançlar, doğrulayan setter, `const` getter'lar |
| **17** | [17_lab_adim_2_cikis_doyumu.cpp](./17_lab_adim_2_cikis_doyumu.cpp) | Laboratuvar Adım 2 | `hesapla()`, 0–100 PWM çıkış sınırı ve hazır `motorAdim()` modeli |
| **18** | [18_lab_adim_3_anti_windup.cpp](./18_lab_adim_3_anti_windup.cpp) | Laboratuvar Adım 3 | Koşullu integrasyonla anti-windup ve aşım karşılaştırması |
| **19** | [19_lab_adim_4_const_telemetri.cpp](./19_lab_adim_4_const_telemetri.cpp) | Laboratuvar Adım 4 | `const` telemetri, `const &` panel, `mutable` sorgu sayacı (tam çözüm) |
| **20** | [20_lab_ek_gorev_1_hiz_rampasi.cpp](./20_lab_ek_gorev_1_hiz_rampasi.cpp) | Ek Görev 1 | Değişim hızı sınırlayıcı ile motor hız rampası |
| **21** | [21_lab_ek_gorev_2_onbellekli_ntc.cpp](./21_lab_ek_gorev_2_onbellekli_ntc.cpp) | Ek Görev 2 | NTC termistör sıcaklığının `mutable` önbellekle hesaplanması |

## Derleme ve Çalıştırma

```bash
cd Kodlar/Hafta_08_OOP_Kavramlari
g++ -std=c++14 -Wall -Wextra 19_lab_adim_4_const_telemetri.cpp -o /tmp/program && /tmp/program
```

Dosyalarda `// HATA:` ile işaretlenmiş yorum satırları, açıldığında belirtilen derleme hatasını üretir; derleyici tepkisini gözlemlemek için tek tek açılarak denenebilir.

## Laboratuvar Benzetim Modeli

Laboratuvar dosyalarında gerçek motor yerine hazır `motorAdim()` fonksiyonu kullanılır. Her `T = 50 ms` adımda hız, PWM'in belirlediği kararlı değere (`K * pwm`, `K = 30 rpm/%`) zaman sabiti `tau = 0.4 s` ile yaklaşır. PID kazançları `Kp = 0.02`, `Ki = 0.2`, `Kd = 0.001`; hedef hız 2400 rpm'dir. Anti-windup devre dışıyken aşım %17.2, etkinken %8.2'dir.
