# Hafta 10 - Kalıtım ve Çok Biçimlilik

**Ders Notu (PDF):** [Hafta_10_Kalitim_ve_Polimorfizm.pdf](../../Ders_Notlari/Hafta_10_Kalitim_ve_Polimorfizm.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Kolun servo motoru 90 dereceye giderken tabla 50 adım ilerliyor. Bu haftanın sonunda `Motor` taban sınıfından türeyen iki motoru aynı `komutVer` fonksiyonuyla çalıştırabileceksiniz. Komutları terminalde göreceksiniz; fiziksel donanım gerekmez.

## İlk Programı Çalıştırma

Terminali ders deposunun ana klasöründe açın. Önce bu haftanın dizinine geçin, sonra tek bir dosyayı derleyip çalıştırın:

```bash
cd Kodlar/Hafta_10_Kalitim_ve_Polimorfizm
g++ -std=c++14 -Wall -Wextra 01_nesne_ve_adres.cpp -o /tmp/nyp10
/tmp/nyp10
```

İlk çıktı `45` olmalı. Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosya kendi `main()` fonksiyonunu içerir ve tek başına çalışır.

## Hangi Örnekler Birlikte Okunmalı?

* **02 ve 03:** İki program da iki kez `Dur` yazar. İkinci programda `dur()` metodunun gövdesi kaç sınıfta bulunuyor?
* **08 ve 09:** `main()` aynı kalır. Önce iki çıktıyı tahmin edin, sonra tabandaki `virtual` sözcüğünün ikinci satıra etkisini inceleyin.
* **09 ve 10:** Bir taban referansı ile bir taban kopyasının çağırdığı metotları karşılaştırın. `kopyayla` fonksiyonundaki parametre türünü `const Motor&` yaparsanız ne değişir?
* **12 ve 13:** Sol kimliği 7 yaptığınızda sağdan okunan değer hangi dosyada 7 olur? İki ara sınıfın kalıtım bildirimlerini karşılaştırın.

## Kod Dosyaları Listesi (16 Teori + 6 Laboratuvar)

20, 21 ve 22 numaralı dosyalar sonradan eklenen teori örnekleridir.

| No | Dosya Adı | Konu | Beklenen Çıktı |
| :---: | :--- | :--- | :--- |
| **01** | [01_nesne_ve_adres.cpp](./01_nesne_ve_adres.cpp) | Bir nesneye üç yoldan erişim | `45` |
| **02** | [02_tekrarlanan_kod.cpp](./02_tekrarlanan_kod.cpp) | İki sınıfta tekrarlanan komut | `Dur`<br>`Dur` |
| **03** | [03_ortak_taban.cpp](./03_ortak_taban.cpp) | Ortak komutu `Motor` taban sınıfına taşıma | `Dur`<br>`Dur` |
| **04** | [04_korumali_uye.cpp](./04_korumali_uye.cpp) | Özel veriyi `protected` metotla okuma | `Kanal 3` |
| **05** | [05_taban_kurucusu.cpp](./05_taban_kurucusu.cpp) | Kanal numarasını taban kurucusuna iletme | `3. kanal, 90 derece` |
| **06** | [06_yasam_sirasi.cpp](./06_yasam_sirasi.cpp) | Kurucu ve yıkıcı çağrı sırası | `Taban kuruldu`<br>`Servo kuruldu`<br>`Kol hazır`<br>`Servo yıkıldı`<br>`Taban yıkıldı`<br>`Kapsam bitti` |
| **07** | [07_asiri_yukleme.cpp](./07_asiri_yukleme.cpp) | Argüman sayısına göre fonksiyon seçimi | `90 derece`<br>`90 derece, 2 saniye` |
| **08** | [08_erken_baglama.cpp](./08_erken_baglama.cpp) | Sanal olmayan çağrıda erken bağlama | `Servo hareketi`<br>`Genel komut` |
| **09** | [09_gec_baglama.cpp](./09_gec_baglama.cpp) | Sanal çağrıda geç bağlama | `Servo hareketi`<br>`Servo hareketi` |
| **10** | [10_nesne_dilimleme.cpp](./10_nesne_dilimleme.cpp) | Değer ve referans ile aktarım (dilimleme) | `Genel komut`<br>`Servo hareketi` |
| **11** | [11_sanal_yikici.cpp](./11_sanal_yikici.cpp) | Taban işaretçisi üzerinden güvenli silme | `Servo yıkıldı`<br>`Taban yıkıldı` |
| **12** | [12_elmas_iki_taban.cpp](./12_elmas_iki_taban.cpp) | İki ayrı `Cihaz` alt nesnesi (elmas problemi) | `Sol 7`<br>`Sağ 0` |
| **13** | [13_sanal_taban.cpp](./13_sanal_taban.cpp) | Sanal kalıtımla paylaşılan `Cihaz` alt nesnesi | `Sol 7`<br>`Sağ 7` |
| **20** | [20_cok_seviyeli_kalitim.cpp](./20_cok_seviyeli_kalitim.cpp) | Çok seviyeli kalıtımda kurucu ve yıkıcı sırası | `Motor kuruldu`<br>`Servo kuruldu`<br>`Dijital servo kuruldu`<br>`Dijital servo yıkıldı`<br>`Servo yıkıldı`<br>`Motor yıkıldı` |
| **21** | [21_coklu_kalitim.cpp](./21_coklu_kalitim.cpp) | İki ayrı tabandan çoklu kalıtım | `Sıcaklık 85 derece`<br>`Motor durdu` |
| **22** | [22_kalitim_bicimleri.cpp](./22_kalitim_bicimleri.cpp) | `public`, `protected` ve `private` kalıtım | `Korumalı motor: Dur`<br>`Özel motor: Dur`<br>`Türemiş servo: Dur` |
| **14** | [14_lab_adim_1_kanal.cpp](./14_lab_adim_1_kanal.cpp) | Laboratuvar Adım 1: Kanalı kurucuda belirleme | `Kanal 1` |
| **15** | [15_lab_adim_2_servo.cpp](./15_lab_adim_2_servo.cpp) | Laboratuvar Adım 2: Servo motoru taban referansıyla çalıştırma | `Kanal 1 \| 90 derece` |
| **16** | [16_lab_adim_3_ortak_komut.cpp](./16_lab_adim_3_ortak_komut.cpp) | Laboratuvar Adım 3: İki motor için tek fonksiyon | `Kanal 1 \| 90 derece`<br>`Kanal 2 \| 50 adım` |
| **17** | [17_lab_adim_4_komut_sirasi.cpp](./17_lab_adim_4_komut_sirasi.cpp) | Laboratuvar Adım 4: Adresleri vektörde sırayla işleme | `Kanal 1 \| 90 derece`<br>`Kanal 2 \| 50 adım` |
| **18** | [18_lab_ek_gorev_1_tekrar.cpp](./18_lab_ek_gorev_1_tekrar.cpp) | Ek Görev 1: Sırayı değiştirip aynı motoru tekrar çağırma | `Kanal 2 \| 50 adım`<br>`Kanal 1 \| 90 derece`<br>`Kanal 2 \| 50 adım` |
| **19** | [19_lab_ek_gorev_2_kanal_secimi.cpp](./19_lab_ek_gorev_2_kanal_secimi.cpp) | Ek Görev 2: Yalnızca seçilen kanala komut gönderme | `Kanal 2 \| 50 adım` |

## Laboratuvar Çalışma Sırası

1. Boş bir dosyada kanalı kurucuda saklayın. Önce 14 ile karşılaştırın.
2. Aynı dosyada servoyu ekleyin ve taban referansıyla çağırın. 15 ile kontrol edin.
3. Adım motorunu ekleyip iki çağrıyı `komutVer` üzerinden yapın. 16 ile karşılaştırın.
4. Motor adreslerini bir vektöre koyup sırayla işleyin. 17 ile aynı çıktıyı aldığınızı doğrulayın.
5. 18 ve 19 birbirinden bağımsızdır. İkisi için de başlangıç dosyası 17 olmalıdır.

### Çıktıyı Değiştirerek Sınama

* 17 içinde vektörü `{&tabla, &kol}` yapın. İlk satırda 2. kanal görünür.
* Sırayı bu şekilde bırakıp `komutVer` parametresini `Motor m` yapın. Kanal numaraları korunur, iki satırda da `Bekle` yazılır; fonksiyon taban kopyası üzerinde çalışır.
* 19 içinde hedefi 3 yapın. Bu kanalda motor olmadığı için çıktı boş kalır.

11 numaralı örnekte `new` ile oluşturulan nesne için `delete` kullanılır. Laboratuvarda ise vektör yerel motorların adreslerini tutar; bu motorlar `main()` bitince kendiliğinden yıkılır.
