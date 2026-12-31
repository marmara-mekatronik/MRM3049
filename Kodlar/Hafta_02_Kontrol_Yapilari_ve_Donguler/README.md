# Hafta 2 · Kontrol Yapıları, Karar Algoritmaları ve Döngüler

**Ders Notu (PDF):** [Hafta_02_Kontrol_Yapilari_ve_Donguler.pdf](../../Ders_Notlari/Hafta_02_Kontrol_Yapilari_ve_Donguler.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Sıcaklık sınırı aşıldı. Motor kendiliğinden nasıl durur, ne zaman yeniden çalışabilir? Bu haftanın programları karar yapılarını, döngüleri ve durum makinesini tek tek gösterir. Laboratuvarda bir DC motor güvenlik denetleyicisini adım adım yazacağız.

Sensör değerleri örnek değerlerdir. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_02_Kontrol_Yapilari_ve_Donguler
g++ -std=c++14 -Wall -Wextra 03_if_else_fan.cpp -o /tmp/nyp02
/tmp/nyp02
```

Ekranda `Sıcaklık: 78.5 C` ve `[ALARM]: Fan açıldı` yazmalıdır. Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Programlar ve çıktıları

### Teori

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_karar_olmadan.cpp](./01_karar_olmadan.cpp) | Karar yapısı olmayan program | <code>Sıcaklık: 78.5 C</code><br><code>Fan: kapalı</code> |
| [02_kisa_devre.cpp](./02_kisa_devre.cpp) | Kısa devre değerlendirmesi | <code>gecerli: false</code><br><code>alarm: true</code><br><code>sayac: 0</code><br><code>buyuk: false</code> |
| [03_if_else_fan.cpp](./03_if_else_fan.cpp) | `if-else` ile fan denetimi | <code>Sıcaklık: 78.5 C</code><br><code>[ALARM]: Fan açıldı</code> |
| [04_ayri_if_sorunu.cpp](./04_ayri_if_sorunu.cpp) | Bağımsız iki `if` ile iki mesaj | <code>Düşük hız</code><br><code>Nominal hız</code> |
| [05_else_if_devir.cpp](./05_else_if_devir.cpp) | `else if` merdiveni | Girdi `2400`:<br><code>Nominal hız</code><br>Girdi `-50`:<br><code>Geçersiz devir</code> |
| [06_ternary.cpp](./06_ternary.cpp) | `? :` işleci | <code>Pil: DÜŞÜK</code><br><code>En büyük okuma: 512</code> |
| [07_switch_robot_menu.cpp](./07_switch_robot_menu.cpp) | `switch` ile komut menüsü | Girdi `w`:<br><code>İleri</code><br>Girdi `X`:<br><code>Acil duruş</code><br>Girdi `q`:<br><code>Bilinmeyen komut</code> |
| [08_switch_fall_through.cpp](./08_switch_fall_through.cpp) | `break` olmadan alt `case`'e geçiş | <code>1. Vites 2. Vites 3. Vites</code> |
| [09_double_karsilastirma.cpp](./09_double_karsilastirma.cpp) | `double` değerleri toleransla karşılaştırma | <code>== : false</code><br><code>toplam: 0.30000000000000004</code><br><code>toleransla: true</code> |
| [10_dongusuz_okuma.cpp](./10_dongusuz_okuma.cpp) | Döngüsüz, üç kez yinelenen kod | Girdi `72 76 81`:<br><code>72 C: normal</code><br><code>76 C: ALARM</code><br><code>81 C: ALARM</code> |
| [11_while_kalibrasyon.cpp](./11_while_kalibrasyon.cpp) | `while` döngüsü | <code>Adım 1: 105</code><br><code>Adım 2: 90</code><br><code>Adım 3: 75</code><br><code>Adım 4: 60</code><br><code>Adım 5: 45</code><br><code>5 adımda tamam</code> |
| [12_do_while_harf_sorunu.cpp](./12_do_while_harf_sorunu.cpp) | Harf girilince oluşan hatalı seçim | Girdi `abc`:<br><code>Seçim (0-2):</code><br><code>Seçilen: 0</code><br>Girdi `5 1`:<br><code>Seçim (0-2):</code><br><code>Seçim (0-2):</code><br><code>Seçilen: 1</code> |
| [13_do_while_girdi_temizleme.cpp](./13_do_while_girdi_temizleme.cpp) | `clear` ve `ignore` ile yeniden sorma | Girdi `abc`, `5`, `1` (ayrı satırlar):<br><code>Seçim (0-2):</code><br><code>Seçim (0-2):</code><br><code>Seçim (0-2):</code><br><code>Seçilen: 1</code> |
| [14_for_cift_toplam.cpp](./14_for_cift_toplam.cpp) | `for` ile çift sayıların toplamı | <code>i: 0, ara toplam: 0</code><br><code>i: 2, ara toplam: 2</code><br><code>i: 4, ara toplam: 6</code><br><code>i: 6, ara toplam: 12</code><br><code>i: 8, ara toplam: 20</code><br><code>i: 10, ara toplam: 30</code><br><code>Sonuç: 30</code> |
| [15_aralik_tabanli_for.cpp](./15_aralik_tabanli_for.cpp) | Aralık tabanlı `for` | <code>0.00 V</code><br><code>1.25 V</code><br><code>2.51 V</code><br><code>3.76 V</code><br><code>5.00 V</code> |
| [16_ic_ice_sensor_matrisi.cpp](./16_ic_ice_sensor_matrisi.cpp) | İç içe döngüler | 3 satır, 4 sütun (aşağıda) |
| [17_break_continue_paket.cpp](./17_break_continue_paket.cpp) | `break` ve `continue` | <code>Paket 1 işlendi</code><br><code>Paket 2 işlendi</code><br><code>Paket 3 işlendi</code><br><code>Paket 4 atlandı</code><br><code>Paket 5 işlendi</code><br><code>Paket 6 işlendi</code><br><code>Paket 7 atlandı</code><br><code>Paket 8 işlendi</code><br><code>Paket 9: kopma</code> |
| [18_switch_icinde_break.cpp](./18_switch_icinde_break.cpp) | `switch` içindeki `break` döngüyü bitirmez | Girdi `w x w`:<br><code>Motor ileri</code><br><code>E-STOP</code><br><code>Motor ileri</code> |
| [19_durum_bayragi.cpp](./19_durum_bayragi.cpp) | Durum bayrağı ile döngüyü bitirme | Girdi `w x w`:<br><code>Motor ileri</code><br><code>E-STOP</code><br><code>Döngü bitti</code> |
| [20_asal_sayi.cpp](./20_asal_sayi.cpp) | Asal testi ve döngü sınırı | Girdi `29`:<br><code>29 asal, deneme: 4</code><br>Girdi `91`:<br><code>91 asal değil, deneme: 6</code><br>Girdi `2147483647`:<br><code>2147483647 asal, deneme: 46339</code><br>Girdi `1`:<br><code>1 asal değil, deneme: 0</code> |
| [21_fibonacci.cpp](./21_fibonacci.cpp) | İki değişkeni kaydırarak Fibonacci | Girdi `10`:<br><code>0 1 1 2 3 5 8 13 21 34</code><br>Girdi `94`:<br><code>1-93 arası girin</code> |
| [22_faktoriyel_sinir.cpp](./22_faktoriyel_sinir.cpp) | Faktöriyel ve `int` sınırı | Girdi `13`:<br><code>13! = 6227020800, int'e sığmaz</code><br>Girdi `12`:<br><code>12! = 479001600, int'e sığar</code><br>Girdi `21`:<br><code>0-20 arası girin</code> |
| [23_istatistik_bitis_degeri.cpp](./23_istatistik_bitis_degeri.cpp) | Bitiş değerine kadar okuma | Girdi `40 25 70 31 0`:<br><code>Adet: 4</code><br><code>En büyük: 70</code><br><code>En küçük: 25</code><br><code>Ortalama: 41.5</code> |
| [24_basamak_toplama.cpp](./24_basamak_toplama.cpp) | `%` ve `/` ile basamak ayırma | <code>Basamak toplamı: 19</code> |
| [25_fizzbuzz.cpp](./25_fizzbuzz.cpp) | Koşul sırası | <code>1 2 Fizz 4 Buzz Fizz 7 8 Fizz Buzz 11 Fizz 13 14 FizzBuzz</code> |
| [26_fan_tek_esik.cpp](./26_fan_tek_esik.cpp) | Tek eşikle fan denetimi | Girdi `72 76 74 76 74 69 72`:<br><code>KAPALI</code><br><code>AÇIK</code><br><code>KAPALI</code><br><code>AÇIK</code><br><code>KAPALI</code><br><code>KAPALI</code><br><code>KAPALI</code><br><code>Değişim: 4</code> |
| [27_fan_durum_makinesi.cpp](./27_fan_durum_makinesi.cpp) | İki eşikli durum makinesi | Girdi `72 76 74 76 74 69 72`:<br><code>KAPALI</code><br><code>AÇIK</code><br><code>AÇIK</code><br><code>AÇIK</code><br><code>AÇIK</code><br><code>KAPALI</code><br><code>KAPALI</code><br><code>Değişim: 2</code> |

16 numaralı programın çıktısı:

```text
   12   14   16   18
   22   24   26   28
   32   34   36   38
```

### Laboratuvar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [28_lab_adim_1_kademe_secimi.cpp](./28_lab_adim_1_kademe_secimi.cpp) | Komutla PWM kademesi seçme | Girdi `2 3 0 7`:<br><code>Komut 2 -&gt; PWM 170</code><br><code>Komut 3 -&gt; PWM 255</code><br><code>Komut 0 -&gt; PWM 0</code><br><code>Bilinmeyen komut</code><br><code>Komut 7 -&gt; PWM 0</code> |
| [29_lab_adim_2_sinir_denetimi.cpp](./29_lab_adim_2_sinir_denetimi.cpp) | Sıcaklık ve basınç sınırları | Deneme verisi (aşağıda) |
| [30_lab_adim_3_acil_durdurma.cpp](./30_lab_adim_3_acil_durdurma.cpp) | Acil durdurma kilidi | Deneme verisi (aşağıda) |
| [31_lab_adim_4_durum_makinesi.cpp](./31_lab_adim_4_durum_makinesi.cpp) | Üç durumlu motor denetleyicisi | Deneme verisi (aşağıda) |
| [32_lab_ek_gorev_1_yumusak_kalkis.cpp](./32_lab_ek_gorev_1_yumusak_kalkis.cpp) | PWM değerini kademeli artırma | Girdi `170`:<br><code>PWM 50</code><br><code>PWM 100</code><br><code>PWM 150</code><br><code>PWM 170</code><br><code>Hedefe ulaşıldı: 170</code><br>Girdi `300`:<br><code>0-255 arası hedef PWM girin</code> |
| [33_lab_ek_gorev_2_vardiya_raporu.cpp](./33_lab_ek_gorev_2_vardiya_raporu.cpp) | Sayaçlar ve en yüksek sıcaklık | Girdi `45 72 85 60 78 82`:<br><code>Okuma: 6</code><br><code>Uyarı: 2</code><br><code>Kritik: 2</code><br><code>En yüksek: 85 C</code> |

## Klavyeden girdi bekleyen programlar

Bu programlar çalışınca sizden değer bekler. 12 ve 13 dışındakiler ekrana soru yazmaz. Değeri yazıp Enter tuşuna basın. Döngüyle okuyan programlarda girdiyi Ctrl+D (Windows: Ctrl+Z, Enter) ile bitirin.

| Dosya | Denenecek girdi | Gözlemlenecek davranış |
| :--- | :--- | :--- |
| 05 | `2400`, `-50`, `abc` | Devir sınıflandırılır. Negatif sayı ve harf `Geçersiz devir` yazdırır. |
| 07 | `w`, `X`, `q` | Büyük ve küçük harf aynı dala gider. Tanınmayan harf `default` dalına düşer. |
| 10 | `72 76 81` | Üç okuma için aynı kod üç kez çalışır. |
| 12 | `abc` veya `5 1` | Harf `Seçilen: 0` yazdırır. `5` reddedilir ve yeniden sorulur. |
| 13 | `abc`, `5`, `1` (ayrı satırlar) | Hatalı satır atılır, geçerli değer gelene kadar sorulur. |
| 18 | `w x w`, sonra Ctrl+D | `x` sonrasında döngü sürer. |
| 19 | `w x w` | `x` gelince döngü biter, son `w` işlenmez. |
| 20 | `29`, `91`, `2147483647`, `1` | Deneme sayıları 4, 6, 46339 ve 0 olur. |
| 21 | `10`, `93`, `94` | 93 terim yazılabilir. 94 reddedilir. |
| 22 | `12`, `13`, `21` | 13! `int` sınırını aşar. 21 reddedilir. |
| 23 | `40 25 70 31 0` | `0` okumayı bitirir. Yalnız `0` girilirse `Geçerli veri yok` yazılır. |
| 26 | `72 76 74 76 74 69 72`, sonra Ctrl+D | Fan 4 kez durum değiştirir. |
| 27 | `72 76 74 76 74 69 72`, sonra Ctrl+D | Fan 2 kez durum değiştirir. |
| 28 | `2 3 0 7`, sonra Ctrl+D | `7` bilinmeyen komuttur, PWM değişmez. |
| 29, 30, 31 | Aşağıdaki deneme verisi, sonra Ctrl+D | Aynı veri üç adımda farklı sonuç verir. |
| 32 | `170`, `300` | PWM 50'şer artar. 300 reddedilir. |
| 33 | `45 72 85 60 78 82`, sonra Ctrl+D | Girdi bitince rapor yazılır. Hiç okuma yoksa yalnız `Geçerli veri yok` yazılır. |

13 numaralı programa girdiler ayrı satırlarda verilmelidir. `abc 5 1` tek satırda yazılırsa `ignore` satırın tamamını atar.

## Derleyici notu

08 numaralı program bilerek `break` içermez. Apple clang bu geçiş için `-Wall -Wextra` ile uyarı vermez, `-Wimplicit-fallthrough` eklenince uyarır. GCC ise `-Wextra` ile uyarır.

```bash
g++ -std=c++14 -Wall -Wextra -Wimplicit-fallthrough 08_switch_fall_through.cpp -o /tmp/nyp02
```

## Laboratuvar adımları

28, 29, 30 ve 31 aynı programın aşamalarıdır. Her adımda bir öncekinin kodunun üzerine ekleme ve değişiklik yapın.

1. **28** · `0`, `1`, `2`, `3` komutlarıyla PWM değerini 0, 85, 170, 255 yapın. Bilinmeyen komutta PWM değişmesin.
2. **29** · Her satırda komut, sıcaklık ve basınç okuyun. Sıcaklık 80'den veya basınç 6.0'dan büyükse KRİTİK yazıp PWM'i 0 yapın. Sıcaklık 70'ten veya basınç 5.0'dan büyükse UYARI yazın.
3. **30** · `x` komutu veya kritik değer motoru kilitlesin. Kilit yalnız `r` komutuyla ve değerler kritik değilken açılsın.
4. **31** · BEKLEME, CALISMA ve ACIL durumlarını `const int` olarak tanımlayın. Geçişleri iç içe `switch` ile yazın. ACİL DURUŞ durumundan doğrudan ÇALIŞMA durumuna geçilmesin.

### Girdi kuralları

* Komutları küçük harfle yazın (`x`, `r`).
* Adım 2-4'te her satıra üç değeri eksiksiz yazın: `komut sıcaklık basınç`.
* Ondalık ayırıcı noktadır (`45.5`). Okunamayan bir değer gelirse döngü ve program biter.
* Adım 4'te ACİL DURUŞ sırasında `r` dışındaki komutlar ileti yazılmadan yok sayılır.

### Deneme verisi

Girdi biçimi `komut sıcaklık basınç` şeklindedir. `-` komut verilmediğini gösterir. Önce ilgili adımı yukarıdaki gibi `/tmp/nyp02` adıyla derleyin.

```bash
/tmp/nyp02 <<'SON'
2 45 3.2
3 72 4.1
- 85 4.3
2 60 3.5
r 60 3.5
1 55 3.4
x 50 3.1
r 85 3.1
r 50 3.1
SON
```

29 numaralı programın çıktısı. Dördüncü satırda motor, kritik değerden hemen sonra sıfırlama (`r`) olmadan yeni kademe komutuyla yeniden çalışır:

```text
2 45 C 3.2 bar: NORMAL, PWM 170
3 72 C 4.1 bar: UYARI, PWM 255
- 85 C 4.3 bar: KRİTİK, PWM 0
2 60 C 3.5 bar: NORMAL, PWM 170
r 60 C 3.5 bar: NORMAL, PWM 170
1 55 C 3.4 bar: NORMAL, PWM 85
x 50 C 3.1 bar: NORMAL, PWM 85
r 85 C 3.1 bar: KRİTİK, PWM 0
r 50 C 3.1 bar: NORMAL, PWM 0
```

30 numaralı programın çıktısı. Kilit sorunu giderir, ancak motorun beklediği mi çalıştığı mı yazıdan anlaşılmaz:

```text
2 45 C 3.2 bar: NORMAL, PWM 170
3 72 C 4.1 bar: UYARI, PWM 255
- 85 C 4.3 bar: ACİL DURUŞ, PWM 0
2 60 C 3.5 bar: ACİL DURUŞ, PWM 0
r 60 C 3.5 bar: NORMAL, PWM 0
1 55 C 3.4 bar: NORMAL, PWM 85
x 50 C 3.1 bar: ACİL DURUŞ, PWM 0
r 85 C 3.1 bar: ACİL DURUŞ, PWM 0
r 50 C 3.1 bar: NORMAL, PWM 0
```

31 numaralı programın çıktısı:

```text
2 45 C 3.2 bar: ÇALIŞMA, PWM 170
3 72 C 4.1 bar: ÇALIŞMA, PWM 255 (UYARI)
- 85 C 4.3 bar: ACİL DURUŞ, PWM 0
2 60 C 3.5 bar: ACİL DURUŞ, PWM 0
r 60 C 3.5 bar: BEKLEME, PWM 0
1 55 C 3.4 bar: ÇALIŞMA, PWM 85
x 50 C 3.1 bar: ACİL DURUŞ, PWM 0
r 85 C 3.1 bar: ACİL DURUŞ, PWM 0
r 50 C 3.1 bar: BEKLEME, PWM 0
```

### İki bağımsız ek görev

32 ve 33 birbirinden bağımsızdır.

* **32** · 0-255 arasında bir hedef PWM okuyun. PWM değerini 0'dan hedefe en çok 50'şer artırın, hedefi aşmayın.
* **33** · Girdi bitene kadar sıcaklık okuyun. Okuma sayısını, uyarı (70'ten büyük, en çok 80) ve kritik (80'den büyük) sayılarını ve en yüksek sıcaklığı yazdırın.
