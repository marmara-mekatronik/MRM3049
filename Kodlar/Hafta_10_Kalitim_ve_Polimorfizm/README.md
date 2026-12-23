# Hafta 10 · Kalıtım ve çok biçimlilik

Kolun servo motoru 90 dereceye giderken tabla 50 adım ilerliyor. Bu haftanın sonunda iki motoru aynı `komutVer` fonksiyonuyla çalıştırabileceksiniz. Komutları terminalde göreceksiniz. Fiziksel donanım gerekmez.

## İlk programı çalıştırma

Terminali ders deposunun ana klasöründe açın. Önce bu haftanın dizinine geçin, sonra tek bir dosyayı derleyip çalıştırın.

```bash
cd Kodlar/Hafta_10_Kalitim_ve_Polimorfizm
g++ -std=c++14 -Wall -Wextra 01_nesne_ve_adres.cpp -o /tmp/nyp10
/tmp/nyp10
```

İlk çıktı `45` olmalı. Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosya kendi `main()` fonksiyonunu içerir ve tek başına çalışır.

## Hangi örnekler birlikte okunmalı?

* **02 ve 03** · İki program da iki kez `Dur` yazar. İkinci programda `dur()` metodunun gövdesi kaç sınıfta bulunuyor?
* **08 ve 09** · `main()` aynı kalır. Önce iki çıktıyı tahmin edin. Sonra tabandaki `virtual` sözcüğünün ikinci satıra etkisini inceleyin.
* **09 ve 10** · Bir taban referansı ile bir taban kopyasının çağırdığı metotları karşılaştırın. `kopyayla` fonksiyonundaki parametre türünü `const Motor&` yaparsanız ne değişir?
* **12 ve 13** · Sol kimliği 7 yaptığınızda sağdan okunan değer hangi dosyada 7 olur? İki ara sınıfın kalıtım bildirimlerini karşılaştırın.

## Örnekler ve beklenen çıktılar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_nesne_ve_adres.cpp](./01_nesne_ve_adres.cpp) | Bir nesneye üç yoldan erişim | <code>45</code> |
| [02_tekrarlanan_kod.cpp](./02_tekrarlanan_kod.cpp) | İki sınıfta tekrarlanan komut | <code>Dur</code><br><code>Dur</code> |
| [03_ortak_taban.cpp](./03_ortak_taban.cpp) | Ortak komutu taban sınıfa taşıma | <code>Dur</code><br><code>Dur</code> |
| [04_korumali_uye.cpp](./04_korumali_uye.cpp) | Özel veriyi korumalı bir metotla okuma | <code>Kanal 3</code> |
| [05_taban_kurucusu.cpp](./05_taban_kurucusu.cpp) | Kanal numarasını taban kurucusuna iletme | <code>3. kanal, 90 derece</code> |
| [06_yasam_sirasi.cpp](./06_yasam_sirasi.cpp) | Kurucu ve yıkıcı çağrı sırası | <code>Taban kuruldu</code><br><code>Servo kuruldu</code><br><code>Kol hazır</code><br><code>Servo yıkıldı</code><br><code>Taban yıkıldı</code><br><code>Kapsam bitti</code> |
| [07_asiri_yukleme.cpp](./07_asiri_yukleme.cpp) | Argüman sayısına göre fonksiyon seçimi | <code>90 derece</code><br><code>90 derece, 2 saniye</code> |
| [08_erken_baglama.cpp](./08_erken_baglama.cpp) | Sanal olmayan çağrıda erken bağlama | <code>Servo hareketi</code><br><code>Genel komut</code> |
| [09_gec_baglama.cpp](./09_gec_baglama.cpp) | Sanal çağrıda geç bağlama | <code>Servo hareketi</code><br><code>Servo hareketi</code> |
| [10_nesne_dilimleme.cpp](./10_nesne_dilimleme.cpp) | Değer ve referans ile aktarım | <code>Genel komut</code><br><code>Servo hareketi</code> |
| [11_sanal_yikici.cpp](./11_sanal_yikici.cpp) | Taban işaretçisi üzerinden silme | <code>Servo yıkıldı</code><br><code>Taban yıkıldı</code> |
| [12_elmas_iki_taban.cpp](./12_elmas_iki_taban.cpp) | İki ayrı Cihaz alt nesnesi | <code>Sol 7</code><br><code>Sağ 0</code> |
| [13_sanal_taban.cpp](./13_sanal_taban.cpp) | Sanal kalıtımla paylaşılan Cihaz alt nesnesi | <code>Sol 7</code><br><code>Sağ 7</code> |
| [14_lab_adim_1_kanal.cpp](./14_lab_adim_1_kanal.cpp) | Kanalı kurucuda belirleme | <code>Kanal 1</code> |
| [15_lab_adim_2_servo.cpp](./15_lab_adim_2_servo.cpp) | Servo motoru taban referansıyla çalıştırma | <code>Kanal 1 &#124; 90 derece</code> |
| [16_lab_adim_3_ortak_komut.cpp](./16_lab_adim_3_ortak_komut.cpp) | İki motor için tek fonksiyon | <code>Kanal 1 &#124; 90 derece</code><br><code>Kanal 2 &#124; 50 adım</code> |
| [17_lab_adim_4_komut_sirasi.cpp](./17_lab_adim_4_komut_sirasi.cpp) | Adresleri vektörde sırayla işleme | <code>Kanal 1 &#124; 90 derece</code><br><code>Kanal 2 &#124; 50 adım</code> |
| [18_lab_ek_gorev_1_tekrar.cpp](./18_lab_ek_gorev_1_tekrar.cpp) | Sırayı değiştirip aynı motoru tekrar çağırma | <code>Kanal 2 &#124; 50 adım</code><br><code>Kanal 1 &#124; 90 derece</code><br><code>Kanal 2 &#124; 50 adım</code> |
| [19_lab_ek_gorev_2_kanal_secimi.cpp](./19_lab_ek_gorev_2_kanal_secimi.cpp) | Yalnızca seçilen kanala komut gönderme | <code>Kanal 2 &#124; 50 adım</code> |

## Laboratuvar çalışma sırası

1. Boş bir dosyada kanalı kurucuda saklayın. Önce 14 ile karşılaştırın.
2. Aynı dosyada servoyu ekleyin ve taban referansıyla çağırın. 15 ile kontrol edin.
3. Adım motorunu ekleyip iki çağrıyı `komutVer` üzerinden yapın. 16 ile karşılaştırın.
4. Motor adreslerini bir vektöre koyup sırayla işleyin. 17 ile aynı çıktıyı aldığınızı doğrulayın.
5. 18 ve 19 birbirinden bağımsızdır. İkisi için de başlangıç dosyası 17 olmalıdır.

### Çıktıyı değiştirerek sınama

* 17 içinde vektörü `{&tabla, &kol}` yapın. İlk satırda 2. kanal görünür.
* Sırayı bu şekilde bırakıp `komutVer` parametresini `Motor m` yapın. Kanal numaraları korunur, iki satırda da `Bekle` yazılır. Fonksiyon taban kopyası üzerinde çalışır.
* 19 içinde hedefi 3 yapın. Bu kanalda motor olmadığı için çıktı boş kalır.

11 numaralı örnekte `new` ile oluşturulan nesne için `delete` kullanılır. Laboratuvarda ise vektör yerel motorların adreslerini tutar. Bu motorlar `main` bitince kendiliğinden yıkılır.
