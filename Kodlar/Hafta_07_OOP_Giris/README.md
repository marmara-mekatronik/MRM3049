# Hafta 7 - OOP'ye Giriş: Sınıflar, Nesneler ve Yaşam Döngüsü

**Ders Notu (PDF):** [Hafta_07_OOP_Giris.pdf](../../Ders_Notlari/Hafta_07_OOP_Giris.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **Nesne Yönelimli Programlama** dersinin 7. hafta sunumunda yer alan tüm C++ kod örneklerini ve mekatronik laboratuvar alıştırmalarını içermektedir. Dosyalar sunumdaki anlatım sırasıyla numaralandırılmıştır. Kurucu bölümünde (10–18) aynı `DCMotor` sınıfı her dosyada bir sorunu çözerek adım adım gelişir. 27–30 numaralı dosyalar laboratuvar projesinin artımlı adımlarıdır; her adım bir öncekinin üzerine kurulur. Sunumdaki kod blokları ve konsol çıktıları doğrudan bu dosyalardan alınmıştır.

## Kod Dosyaları Listesi (26 Teori + 6 Laboratuvar + Modüler Proje)

| No | Dosya Adı | Konu Başlığı | Odak / Mühendislik Senaryosu |
| :---: | :--- | :--- | :--- |
| **01** | `01_struct_ile_gecersiz_durum.cpp` | Motivasyon | public üyeli `struct` ile aralık dışı PWM değerinin engellenememesi |
| **02** | `02_struct_ve_serbest_fonksiyon.cpp` | Köprü | Hafta 6 yaklaşımı: `struct` verisi ve onu işleyen serbest fonksiyonlar |
| **03** | `03_ilk_sinif_dcmotor.cpp` | İlk Sınıf | Aynı kodun sınıfa taşınması: `private` veri, `public` metot |
| **04** | `04_erisim_public.cpp` | `public` | Doğrudan erişilen veri üyesinde doğrulama eksikliği |
| **05** | `05_erisim_private_dogrulama.cpp` | `private` | Doğrulayan public arayüz ile LED parlaklık denetimi |
| **06** | `06_struct_vs_class.cpp` | `struct` vs `class` | Varsayılan erişim farkı ve `sizeof` eşitliği |
| **07** | `07_sinif_disi_uye_tanimi.cpp` | Sınıf Dışı Tanım | Kapsam çözümleme operatörü (`::`) ile enkoder metotları |
| **07** | `07_moduler_enkoder/` | Modüler Yapı | `Enkoder.h` / `Enkoder.cpp` / `main.cpp` ayrımı |
| **08** | `08_nesne_bellek_ve_sizeof.cpp` | Nesne Belleği | `sizeof` yalnızca veri üyelerini içerir; nesne adresleri |
| **09** | `09_nesne_olusturma_yollari.cpp` | Nesne Oluşturma | Yığın, öbek (`new` / `->` / `delete`) ve nesne dizisi |
| **10** | `10_kurucusuz_iki_adimli_kullanim.cpp` | Sorun | Kurucusuz sınıfta unutulabilen ilk değer adımı |
| **11** | `11_varsayilan_kurucu.cpp` | Varsayılan Kurucu | Güvenli başlangıç durumu, `{}` ve *most vexing parse* |
| **12** | `12_parametreli_asiri_yuklenmis_kurucular.cpp` | Aşırı Yükleme | Üç kurucu ve aralarında tekrar eden satırlar |
| **13** | `13_varsayilan_kurucu_kurali.cpp` | Üretim Kuralı | Parametreli kurucu sonrası `= default` ile varsayılan kurucu |
| **14** | `14_varsayilan_argumanli_kurucu.cpp` | Varsayılan Argüman | Üç kurucunun tek kurucuya indirilmesi |
| **15** | `15_uye_ilklendirme_listesi.cpp` | İlklendirme Listesi | `const` pin üyesinin kurucuda ilklendirilmesi |
| **16** | `16_temsilci_kurucu.cpp` | Temsilci Kurucu | Doğrulamanın tek hedef kurucuda toplanması ve çağrı sırası |
| **17** | `17_explicit_sorunu.cpp` | Örtük Dönüşüm | `testEt(7)` ile `int` değerin sessizce motora dönüşmesi |
| **18** | `18_explicit_cozumu.cpp` | `explicit` | Örtük dönüşümün derleme zamanında engellenmesi |
| **19** | `19_yikici_guvenli_durdurma.cpp` | Yıkıcı | Kapsam sonunda konveyör motorunun güvenli durdurulması |
| **20** | `20_dinamik_tampon_yikici.cpp` | RAII'ye Giriş | Kurucuda `new[]`, yıkıcıda `delete[]` telemetri tamponu |
| **21** | `21_yasam_dongusu_tahmin.cpp` | Tahmin Sorusu | İki yerel ve bir blok nesnesinin kurucu/yıkıcı sırası |
| **22** | `22_nesne_yasam_dongusu.cpp` | Yaşam Döngüsü | Global, yerel, blok, öbek ve statik nesne çağrı sırası |
| **23** | `23_delete_unutulursa.cpp` | Bellek Sızıntısı | `delete` unutulduğunda yıkıcının hiç çalışmaması |
| **24** | `24_friend_fonksiyon_kalibrasyon.cpp` | Arkadaş Fonksiyon | ACS712 akım sensörü ofset kalibrasyonu |
| **25** | `25_friend_sinif_teshis.cpp` | Arkadaş Sınıf | Motor sürücü hata kodunu okuyan ve temizleyen teşhis aracı |
| **26** | `26_yerel_sinif_kayan_ortalama.cpp` | Yerel Sınıf | Fonksiyon içi kayan ortalama penceresi ve erişim kısıtları |
| **27** | `27_lab_adim_1_iskelet_ve_kurucu.cpp` | Laboratuvar Adım 1 | `const` pinler, ilklendirme listeli kurucu, `private` HAL metodu |
| **28** | `28_lab_adim_2_yon_ve_sinir_denetimi.cpp` | Laboratuvar Adım 2 | `enum class` yön ve 0–255 görev oranı sınıf değişmezi |
| **29** | `29_lab_adim_3_yikici_ile_guvenli_durdurma.cpp` | Laboratuvar Adım 3 | `durdur()` ve kapsam sonunda motoru durduran yıkıcı |
| **30** | `30_lab_adim_4_friend_kalibrasyon_raporu.cpp` | Laboratuvar Adım 4 | `friend` kalibrasyon raporu ve LIFO yıkım sırası (tam çözüm) |
| **31** | `31_lab_ek_gorev_1_servo_motor.cpp` | Ek Görev 1 | `const` sınırlı, temsilci kuruculu ve park eden servo motor |
| **32** | `32_lab_ek_gorev_2_lm35_sicaklik_sensoru.cpp` | Ek Görev 2 | `explicit` kurucu ve `friend` ofsetli LM35 sensörü |

## Derleme ve Çalıştırma

Herhangi bir kaynak kod dosyasını `g++` ile bağımsız olarak derleyebilirsiniz:

```bash
# Kod dizinine geçiş:
cd Kodlar/Hafta_07_OOP_Giris

# Tekil dosya derleme ve çalıştırma:
g++ -std=c++14 -Wall -Wextra 30_lab_adim_4_friend_kalibrasyon_raporu.cpp -o /tmp/program && /tmp/program

# Modüler enkoder projesi (birden fazla kaynak dosya):
cd 07_moduler_enkoder
g++ -std=c++14 -Wall main.cpp Enkoder.cpp -o /tmp/enkoder && /tmp/enkoder
```

Dosyalarda `// HATA:` ile işaretlenmiş yorum satırları, açıldığında belirtilen derleme hatasını üretir; derleyici tepkisini gözlemlemek için tek tek açılarak denenebilir.
