# Hafta 11 - Soyut Sınıflar ve Arayüzler

**Ders Notu (PDF):** [Hafta_11_Soyut_Siniflar_ve_Arayuzler.pdf](../../Ders_Notlari/Hafta_11_Soyut_Siniflar_ve_Arayuzler.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Robotun ön ve arka mesafe sensörleriyle jiroskobunu aynı döngüde okuyacağız. Bir sensörden veri almak için `oku()` yeterli. Yalnızca IMU'da bulunan `jiroskopKalibreEt()` metodunu çağırmadan önce sensörün türünü denetleyeceğiz.

Ölçümler örnek değerlerdir. Seri portun göndereceği veriyi terminalde `TX` etiketiyle göreceksiniz; fiziksel donanım gerekmez.

## İlk Çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir:

```bash
cd Kodlar/Hafta_11_Soyut_Siniflar_ve_Arayuzler
g++ -std=c++14 -Wall -Wextra 01_unutulan_metot.cpp -o /tmp/nyp11
/tmp/nyp11
```

İlk program `Bekle` yazar. Aynı komutta dosya adını `02_saf_sanal_fonksiyon.cpp` yapıp tekrar derleyin; bu kez `90 derece` görmelisiniz. Her dosyanın kendi `main()` fonksiyonu vardır; dosyaları tek tek derleyin.

## Beş Kısa Derleyici Deneyi

Önce örneği olduğu gibi çalıştırın. Sonra bir kopyasında yalnızca `// Hata` açıklamasının bulunduğu satırın **başındaki** `//` işaretini kaldırın. Her deneyi ayrı dosyada yapın. Derleme başarısız olursa önceki çalıştırılabilir dosyanın eski programa ait olduğunu unutmayın.

| Dosya | Derleyici neden reddeder? |
| :---: | :--- |
| **02** | `Eyleyici` soyuttur; tek başına bir nesnesi oluşturulamaz. |
| **05** | `Motor` yalnızca `dur()` metodunu tamamlamıştır; `calis()` hâlâ saf sanaldır. |
| **06** | `const` eksik olduğu için `override` ile işaretlenen metot taban bildirimine uymaz. |
| **07** | `ServoMotor final` yeni bir sınıfa taban olamaz. |
| **08** | `KolMotoru` türetilebilir ancak `final` olan `calis()` tekrar geçersiz kılınamaz. |

## Kod Dosyaları Listesi (19 Teori + 6 Laboratuvar)

### Teori

| No | Dosya Adı | Amaç | Beklenen Çıktı |
| :---: | :--- | :--- | :--- |
| **01** | [01_unutulan_metot.cpp](./01_unutulan_metot.cpp) | Boş bir servo sınıfı hangi komutu kullanır? | `Bekle` |
| **02** | [02_saf_sanal_fonksiyon.cpp](./02_saf_sanal_fonksiyon.cpp) | Bir metodu zorunlu kılma | `90 derece` |
| **03** | [03_soyut_referans.cpp](./03_soyut_referans.cpp) | Soyut taban referansıyla komut verme | `90 derece` |
| **04** | [04_ortak_kanal.cpp](./04_ortak_kanal.cpp) | Soyut sınıfta ortak veri ve kurucu | `Kanal 3`<br>`90 derece` |
| **05** | [05_eksik_uygulama.cpp](./05_eksik_uygulama.cpp) | İki zorunlu işten yalnızca birini tamamlamak | `90 derece`<br>`Dur` |
| **06** | [06_override_imza.cpp](./06_override_imza.cpp) | Metot bildirimini derleyiciye denetletme | `90 derece` |
| **07** | [07_final_sinif.cpp](./07_final_sinif.cpp) | Bir sınıftan yeni tür türetilmesini önleme | `90 derece` |
| **08** | [08_final_metot.cpp](./08_final_metot.cpp) | Bir metodun aynı kalmasını sağlama | `90 derece` |
| **09** | [09_sensor_arayuzu.cpp](./09_sensor_arayuzu.cpp) | Sensörden ölçüm isteme | `Lidar 120 cm` |
| **10** | [10_haberlesme_arayuzu.cpp](./10_haberlesme_arayuzu.cpp) | Ölçüm metnini gönderme | `TX \| Lidar 120 cm` |
| **11** | [11_mesajlasma.cpp](./11_mesajlasma.cpp) | Okumayı ve göndermeyi birleştirme | `TX \| Lidar 120 cm` |
| **12** | [12_iki_arayuz.cpp](./12_iki_arayuz.cpp) | Bir cihazı iki arayüzle kullanma | `TX \| Lidar 120 cm` |
| **13** | [13_sensor_dizisi.cpp](./13_sensor_dizisi.cpp) | İki farklı sensörü aynı döngüde okuma | `Lidar 120 cm`<br>`Ultrasonik 35 cm` |
| **14** | [14_imu_kalibrasyon.cpp](./14_imu_kalibrasyon.cpp) | Duran robotun jiroskop sapmasını sıfırlama | `IMU 2 derece/s`<br>`IMU 0 derece/s` |
| **15** | [15_typeid_nesne.cpp](./15_typeid_nesne.cpp) | Gerçek nesne türünü karşılaştırma | `Lidar bulundu`<br>`Başka sensör` |
| **16** | [16_typeid_isaretci.cpp](./16_typeid_isaretci.cpp) | İşaretçinin ve nesnenin türünü ayırma | `İşaretçi türü ISensor*`<br>`Nesne türü Lidar` |
| **17** | [17_dynamic_cast_isaretci.cpp](./17_dynamic_cast_isaretci.cpp) | Dönüşümün iki olası sonucunu sınama | `Lidar 120 cm`<br>`Lidar yok` |
| **18** | [18_dynamic_cast_referans.cpp](./18_dynamic_cast_referans.cpp) | Başarısız referans dönüşümünü yakalama | `Bu sensör Lidar değil` |
| **19** | [19_secici_kalibrasyon.cpp](./19_secici_kalibrasyon.cpp) | Yalnızca IMU üzerinde kalibrasyon yapma | `Lidar 120 cm`<br>`IMU 0 derece/s` |

### Laboratuvar

| No | Dosya Adı | Amaç | Beklenen Çıktı |
| :---: | :--- | :--- | :--- |
| **20** | [20_lab_adim_1_ilk_okuma.cpp](./20_lab_adim_1_ilk_okuma.cpp) | Ön mesafe sensörünü okuma | `Lidar 120 cm` |
| **21** | [21_lab_adim_2_tarama.cpp](./21_lab_adim_2_tarama.cpp) | Üç sensörü sırayla tarama | `Lidar 120 cm`<br>`Ultrasonik 35 cm`<br>`IMU 2 derece/s` |
| **22** | [22_lab_adim_3_iletim.cpp](./22_lab_adim_3_iletim.cpp) | Her ölçümü haberleşme arayüzüne gönderme | `TX \| Lidar 120 cm`<br>`TX \| Ultrasonik 35 cm`<br>`TX \| IMU 2 derece/s` |
| **23** | [23_lab_adim_4_kalibrasyon.cpp](./23_lab_adim_4_kalibrasyon.cpp) | Duran robotta yalnızca IMU sapmasını düzeltme | `TX \| Lidar 120 cm`<br>`TX \| Ultrasonik 35 cm`<br>`TX \| IMU 0 derece/s` |
| **24** | [24_lab_ek_gorev_1_imu_yok.cpp](./24_lab_ek_gorev_1_imu_yok.cpp) | IMU takılı değilken tarama yapma | `TX \| Ultrasonik 35 cm`<br>`TX \| Lidar 120 cm` |
| **25** | [25_lab_ek_gorev_2_bos_yuva.cpp](./25_lab_ek_gorev_2_bos_yuva.cpp) | Boş sensör yuvasını atlama | `TX \| Lidar 120 cm`<br>`TX \| Boş yuva`<br>`TX \| Ultrasonik 35 cm`<br>`TX \| IMU 0 derece/s` |

## Laboratuvarı Adım Adım Geliştirme

1. **20:** Ön sensörün ölçümünü bir `ISensor*` aracılığıyla okuyun.
2. **21:** Diziye arka sensörü ve IMU'yu ekleyin. Üçüncü ölçümün `2 derece/s` olduğunu doğrulayın.
3. **22:** Ölçümleri `hat.gonder(p->oku());` ile yazdırın. Değerler aynı kalırken her satıra `TX` etiketi gelmelidir.
4. **23:** Robot dururken IMU sapmasını sıfırlayın. Yalnızca IMU değeri değişmelidir.

### İki Bağımsız Ek Görev

Her iki görevde de 23 numaralı dosyanın ayrı bir kopyasından başlayın:

* **24:** IMU'yu çıkarın. Arka ve ön sensörü bu sırayla okuyun. Her iki turda da `imu == nullptr` olur; ancak `p` geçerli bir sensörü gösterir, bu yüzden `p->oku()` çalışır.
* **25:** İkinci yuvaya `nullptr` koyun. Bu kez `p == nullptr` olduğu için o turda okunabilecek bir nesne yoktur; boş yuva mesajından sonra `continue` ile sonraki sensöre geçin.

### Son Kontrol

23 numaralı dosyada `hat.gonder(p->oku());` satırını geçici olarak `if (imu != nullptr)` bloğunun içine taşıyın; yalnızca IMU satırını görmelisiniz. İki uzaklık ölçümünü geri getirmek için gönderimi koşulun dışına, döngünün içine alın.
