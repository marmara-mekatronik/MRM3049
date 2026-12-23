# Hafta 7 - OOP'ye Giriş: Sınıflar, Nesneler ve Yaşam Döngüsü

**Ders Notu (PDF):** [Hafta_07_OOP_Giris.pdf](../../Ders_Notlari/Hafta_07_OOP_Giris.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **MRM3049 Nesne Yönelimli Programlama** dersinin 7. hafta sunumunda yer alan tüm C++ kod örneklerini, vaka analizini ve mekatronik laboratuvar alıştırmalarını içermektedir. 26–29 numaralı dosyalar laboratuvar projesinin artımlı adımlarıdır; her adım bir öncekinin üzerine kurulur. Sunumdaki kod blokları ve konsol çıktıları doğrudan bu dosyalardan alınmıştır.

## Kod Dosyaları Listesi (25 Teori + 6 Laboratuvar + 1 Modüler Proje)

| No | Dosya / Klasör | Konu Başlığı | Odak / Mühendislik Senaryosu |
| :---: | :--- | :--- | :--- |
| **01** | [01_struct_ile_gecersiz_durum.cpp](./01_struct_ile_gecersiz_durum.cpp) | Motivasyon | `public` üyeli `struct` ile aralık dışı PWM değerinin engellenememesi |
| **02** | [02_ilk_sinif_dcmotor.cpp](./02_ilk_sinif_dcmotor.cpp) | İlk Sınıf | `private` veri, `public` metot ve sınır denetimli DC motor modeli |
| **03** | [03_sinif_disi_uye_tanimi.cpp](./03_sinif_disi_uye_tanimi.cpp) | Sınıf Dışı Tanım | Kapsam çözümleme operatörü (`::`) ile enkoder metotları |
| **03** | [03_moduler_enkoder/](./03_moduler_enkoder/) | Modüler Yapı | `Enkoder.h` / `Enkoder.cpp` / `main.cpp` ayrımı |
| **04** | [04_nesne_bellek_ve_sizeof.cpp](./04_nesne_bellek_ve_sizeof.cpp) | Nesne Belleği | `sizeof` yalnızca veri üyelerini içerir; nesne adresleri |
| **05** | [05_nesne_olusturma_yollari.cpp](./05_nesne_olusturma_yollari.cpp) | Nesne Oluşturma | Yığın, öbek (`new` / `->` / `delete`) ve nesne dizisi |
| **06** | [06_erisim_public.cpp](./06_erisim_public.cpp) | `public` | Doğrudan erişilen veri üyesinde doğrulama eksikliği |
| **07** | [07_erisim_private_dogrulama.cpp](./07_erisim_private_dogrulama.cpp) | `private` | Doğrulayan `public` arayüz ile LED parlaklık denetimi |
| **08** | [08_erisim_protected.cpp](./08_erisim_protected.cpp) | `protected` | Türemiş sınıfa açık, dış koda kapalı eyleyici konumu |
| **09** | [09_struct_vs_class.cpp](./09_struct_vs_class.cpp) | `struct` vs `class` | Varsayılan erişim farkı ve `sizeof` eşitliği |
| **10** | [10_varsayilan_kurucu.cpp](./10_varsayilan_kurucu.cpp) | Varsayılan Kurucu | Güvenli başlangıç durumu ve *most vexing parse* |
| **11** | [11_varsayilan_kurucu_kurali.cpp](./11_varsayilan_kurucu_kurali.cpp) | Üretim Kuralı | Parametreli kurucu sonrası `= default` ile varsayılan kurucu |
| **12** | [12_asiri_yuklenmis_kurucular.cpp](./12_asiri_yuklenmis_kurucular.cpp) | Aşırı Yükleme | Üç farklı imzalı DC motor kurucusu |
| **13** | [13_varsayilan_argumanli_kurucu.cpp](./13_varsayilan_argumanli_kurucu.cpp) | Varsayılan Argüman | Tek kurucu ile dört çağrı biçimli PWM kanalı |
| **14** | [14_uye_ilklendirme_listesi.cpp](./14_uye_ilklendirme_listesi.cpp) | İlklendirme Listesi | `const` ve referans üyelerin zorunlu ilklendirilmesi |
| **15** | [15_ilklendirme_sirasi.cpp](./15_ilklendirme_sirasi.cpp) | İlklendirme Sırası | Bildirim sırası kuralı ve `-Wreorder` uyarısı |
| **16** | [16_temsilci_kurucu.cpp](./16_temsilci_kurucu.cpp) | Temsilci Kurucu | C++11 *delegating constructor* ile servo aralığı |
| **17** | [17_explicit_sorunu.cpp](./17_explicit_sorunu.cpp) | Örtük Dönüşüm | `int → PwmGorevOrani` sessiz dönüşümü |
| **18** | [18_explicit_cozumu.cpp](./18_explicit_cozumu.cpp) | `explicit` | Örtük dönüşümün derleme zamanında engellenmesi |
| **19** | [19_yikici_guvenli_durdurma.cpp](./19_yikici_guvenli_durdurma.cpp) | Yıkıcı | Kapsam sonunda konveyör motorunun güvenli durdurulması |
| **20** | [20_dinamik_tampon_yikici.cpp](./20_dinamik_tampon_yikici.cpp) | RAII'ye Giriş | Kurucuda `new[]`, yıkıcıda `delete[]` telemetri tamponu |
| **21** | [21_nesne_yasam_dongusu.cpp](./21_nesne_yasam_dongusu.cpp) | Yaşam Döngüsü | Global, yerel, blok, öbek ve statik nesne çağrı sırası |
| **22** | [22_delete_unutulursa.cpp](./22_delete_unutulursa.cpp) | Bellek Sızıntısı | `delete` unutulduğunda yıkıcının hiç çalışmaması |
| **23** | [23_friend_fonksiyon_kalibrasyon.cpp](./23_friend_fonksiyon_kalibrasyon.cpp) | Arkadaş Fonksiyon | ACS712 akım sensörü ofset kalibrasyonu |
| **24** | [24_friend_sinif_teshis.cpp](./24_friend_sinif_teshis.cpp) | Arkadaş Sınıf | Motor sürücü durum kaydedicisini okuyan teşhis aracı |
| **25** | [25_yerel_sinif_kayan_ortalama.cpp](./25_yerel_sinif_kayan_ortalama.cpp) | Yerel Sınıf | Fonksiyon içi kayan ortalama penceresi ve erişim kısıtları |
| **26** | [26_lab_adim_1_iskelet_ve_kurucu.cpp](./26_lab_adim_1_iskelet_ve_kurucu.cpp) | Laboratuvar Adım 1 | `const` pinler, ilklendirme listeli kurucu, `private` HAL metodu |
| **27** | [27_lab_adim_2_yon_ve_sinir_denetimi.cpp](./27_lab_adim_2_yon_ve_sinir_denetimi.cpp) | Laboratuvar Adım 2 | `enum class` yön ve 0–255 görev oranı sınıf değişmezi |
| **28** | [28_lab_adim_3_yikici_ile_guvenli_durdurma.cpp](./28_lab_adim_3_yikici_ile_guvenli_durdurma.cpp) | Laboratuvar Adım 3 | `durdur()` ve kapsam sonunda motoru durduran yıkıcı |
| **29** | [29_lab_adim_4_friend_kalibrasyon_raporu.cpp](./29_lab_adim_4_friend_kalibrasyon_raporu.cpp) | Laboratuvar Adım 4 | `friend` kalibrasyon raporu ve LIFO yıkım sırası (tam çözüm) |
| **30** | [30_lab_ek_gorev_1_servo_motor.cpp](./30_lab_ek_gorev_1_servo_motor.cpp) | Ek Görev 1 | `const` sınırlı, temsilci kuruculu ve park eden servo motor |
| **31** | [31_lab_ek_gorev_2_lm35_sicaklik_sensoru.cpp](./31_lab_ek_gorev_2_lm35_sicaklik_sensoru.cpp) | Ek Görev 2 | `explicit` kurucu ve `friend` ofsetli LM35 sensörü |

## Derleme ve Çalıştırma

```bash
# Tekil dosya derleme ve çalıştırma:
cd Kodlar/Hafta_07_OOP_Giris
g++ -std=c++14 -Wall -Wextra 29_lab_adim_4_friend_kalibrasyon_raporu.cpp -o /tmp/program && /tmp/program

# Modüler enkoder projesi (birden fazla kaynak dosya):
cd 03_moduler_enkoder
g++ -std=c++14 -Wall -Wextra main.cpp Enkoder.cpp -o /tmp/enkoder && /tmp/enkoder
```

Dosyalarda `// HATA:` ile işaretlenmiş yorum satırları, açıldığında belirtilen derleme hatasını üretir; derleyici tepkisini gözlemlemek için tek tek açılarak denenebilir.
