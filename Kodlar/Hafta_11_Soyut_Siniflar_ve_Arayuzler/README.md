# Hafta 11 · Soyut Sınıflar ve Arayüzler

Robotun ön ve arka mesafe sensörleriyle jiroskobunu aynı döngüde okuyacağız. Bir sensörden veri almak için `oku()` yeterli. Yalnızca IMU’da bulunan `jiroskopKalibreEt()` metodunu çağırmadan önce sensörün türünü denetleyeceğiz.

Ölçümler örnek değerlerdir. Seri portun göndereceği veriyi terminalde `TX` etiketiyle göreceksiniz. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_11_Soyut_Siniflar_ve_Arayuzler
g++ -std=c++14 -Wall -Wextra 01_unutulan_metot.cpp -o /tmp/nyp11
/tmp/nyp11
```

İlk program `Bekle` yazar. Aynı komutta dosya adını `02_saf_sanal_fonksiyon.cpp` yapıp tekrar derleyin. Bu kez `90 derece` görmelisiniz. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Beş kısa derleyici deneyi

Önce örneği olduğu gibi çalıştırın. Sonra bir kopyasında yalnızca `// Hata` açıklamasının bulunduğu satırın **başındaki** `//` işaretini kaldırın. Her deneyi ayrı dosyada yapın. Derleme başarısız olursa önceki çalıştırılabilir dosyanın eski programa ait olduğunu unutmayın.

| Dosya | Derleyici neden reddeder? |
| :--- | :--- |
| 02 | `Eyleyici` soyuttur. Tek başına bir nesnesi oluşturulamaz. |
| 05 | `Motor` yalnızca `dur()` metodunu tamamlamıştır. `calis()` hâlâ saf sanaldır. |
| 06 | `const` eksik olduğu için `override` ile işaretlenen metot taban bildirimine uymaz. |
| 07 | `ServoMotor final` yeni bir sınıfa taban olamaz. |
| 08 | `KolMotoru` türetilebilir ancak `final` olan `calis()` tekrar geçersiz kılınamaz. |

## Tam programlar ve çıktıları

### Teori

| Dosya | Amaç | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_unutulan_metot.cpp](./01_unutulan_metot.cpp) | Boş bir servo sınıfı hangi komutu kullanır? | <code>Bekle</code> |
| [02_saf_sanal_fonksiyon.cpp](./02_saf_sanal_fonksiyon.cpp) | Bir metodu zorunlu kılma | <code>90 derece</code> |
| [03_soyut_referans.cpp](./03_soyut_referans.cpp) | Soyut taban referansıyla komut verme | <code>90 derece</code> |
| [04_ortak_kanal.cpp](./04_ortak_kanal.cpp) | Soyut sınıfta ortak veri ve kurucu | <code>Kanal 3</code><br><code>90 derece</code> |
| [05_eksik_uygulama.cpp](./05_eksik_uygulama.cpp) | İki zorunlu işten yalnızca birini tamamlamak | <code>90 derece</code><br><code>Dur</code> |
| [06_override_imza.cpp](./06_override_imza.cpp) | Metot bildirimini derleyiciye denetletme | <code>90 derece</code> |
| [07_final_sinif.cpp](./07_final_sinif.cpp) | Bir sınıftan yeni tür türetilmesini önleme | <code>90 derece</code> |
| [08_final_metot.cpp](./08_final_metot.cpp) | Bir metodun aynı kalmasını sağlama | <code>90 derece</code> |
| [09_sensor_arayuzu.cpp](./09_sensor_arayuzu.cpp) | Sensörden ölçüm isteme | <code>Lidar 120 cm</code> |
| [10_haberlesme_arayuzu.cpp](./10_haberlesme_arayuzu.cpp) | Ölçüm metnini gönderme | <code>TX &#124; Lidar 120 cm</code> |
| [11_mesajlasma.cpp](./11_mesajlasma.cpp) | Okumayı ve göndermeyi birleştirme | <code>TX &#124; Lidar 120 cm</code> |
| [12_iki_arayuz.cpp](./12_iki_arayuz.cpp) | Bir cihazı iki arayüzle kullanma | <code>TX &#124; Lidar 120 cm</code> |
| [13_sensor_dizisi.cpp](./13_sensor_dizisi.cpp) | İki farklı sensörü aynı döngüde okuma | <code>Lidar 120 cm</code><br><code>Ultrasonik 35 cm</code> |
| [14_imu_kalibrasyon.cpp](./14_imu_kalibrasyon.cpp) | Duran robotun jiroskop sapmasını sıfırlama | <code>IMU 2 derece/s</code><br><code>IMU 0 derece/s</code> |
| [15_typeid_nesne.cpp](./15_typeid_nesne.cpp) | Gerçek nesne türünü karşılaştırma | <code>Lidar bulundu</code><br><code>Başka sensör</code> |
| [16_typeid_isaretci.cpp](./16_typeid_isaretci.cpp) | İşaretçinin ve nesnenin türünü ayırma | <code>İşaretçi türü ISensor*</code><br><code>Nesne türü Lidar</code> |
| [17_dynamic_cast_isaretci.cpp](./17_dynamic_cast_isaretci.cpp) | Dönüşümün iki olası sonucunu sınama | <code>Lidar 120 cm</code><br><code>Lidar yok</code> |
| [18_dynamic_cast_referans.cpp](./18_dynamic_cast_referans.cpp) | Başarısız referans dönüşümünü yakalama | <code>Bu sensör Lidar değil</code> |
| [19_secici_kalibrasyon.cpp](./19_secici_kalibrasyon.cpp) | Yalnızca IMU üzerinde kalibrasyon yapma | <code>Lidar 120 cm</code><br><code>IMU 0 derece/s</code> |

### Laboratuvar

| Dosya | Amaç | Beklenen çıktı |
| :--- | :--- | :--- |
| [20_lab_adim_1_ilk_okuma.cpp](./20_lab_adim_1_ilk_okuma.cpp) | Ön mesafe sensörünü okuma | <code>Lidar 120 cm</code> |
| [21_lab_adim_2_tarama.cpp](./21_lab_adim_2_tarama.cpp) | Üç sensörü sırayla tarama | <code>Lidar 120 cm</code><br><code>Ultrasonik 35 cm</code><br><code>IMU 2 derece/s</code> |
| [22_lab_adim_3_iletim.cpp](./22_lab_adim_3_iletim.cpp) | Her ölçümü haberleşme arayüzüne gönderme | <code>TX &#124; Lidar 120 cm</code><br><code>TX &#124; Ultrasonik 35 cm</code><br><code>TX &#124; IMU 2 derece/s</code> |
| [23_lab_adim_4_kalibrasyon.cpp](./23_lab_adim_4_kalibrasyon.cpp) | Duran robotta yalnızca IMU sapmasını düzeltme | <code>TX &#124; Lidar 120 cm</code><br><code>TX &#124; Ultrasonik 35 cm</code><br><code>TX &#124; IMU 0 derece/s</code> |
| [24_lab_ek_gorev_1_imu_yok.cpp](./24_lab_ek_gorev_1_imu_yok.cpp) | IMU takılı değilken tarama yapma | <code>TX &#124; Ultrasonik 35 cm</code><br><code>TX &#124; Lidar 120 cm</code> |
| [25_lab_ek_gorev_2_bos_yuva.cpp](./25_lab_ek_gorev_2_bos_yuva.cpp) | Boş sensör yuvasını atlama | <code>TX &#124; Lidar 120 cm</code><br><code>TX &#124; Boş yuva</code><br><code>TX &#124; Ultrasonik 35 cm</code><br><code>TX &#124; IMU 0 derece/s</code> |

## Laboratuvarı adım adım geliştirme

1. **20** · Ön sensörün ölçümünü bir `ISensor*` aracılığıyla okuyun.
2. **21** · Diziye arka sensörü ve IMU’yu ekleyin. Üçüncü ölçümün `2 derece/s` olduğunu doğrulayın.
3. **22** · Ölçümleri `hat.gonder(p->oku());` ile yazdırın. Değerler aynı kalırken her satıra `TX` etiketi gelmelidir.
4. **23** · Robot dururken IMU sapmasını sıfırlayın. Yalnızca IMU değeri değişmelidir.

### İki bağımsız ek görev

Her iki görevde de 23 numaralı dosyanın ayrı bir kopyasından başlayın.

* **24** · IMU’yu çıkarın. Arka ve ön sensörü bu sırayla okuyun. Her iki turda da `imu == nullptr` olur. Ancak `p` geçerli bir sensörü gösterir, bu yüzden `p->oku()` çalışır.
* **25** · İkinci yuvaya `nullptr` koyun. Bu kez `p == nullptr` olduğu için o turda okunabilecek bir nesne yoktur. Boş yuva mesajından sonra `continue` ile sonraki sensöre geçin.

### Son kontrol

23 numaralı dosyada `hat.gonder(p->oku());` satırını geçici olarak `if (imu != nullptr)` bloğunun içine taşıyın. Yalnızca IMU satırını görmelisiniz. İki uzaklık ölçümünü geri getirmek için gönderimi koşulun dışına, döngünün içine alın.
