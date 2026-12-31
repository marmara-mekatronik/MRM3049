# Hafta 6 · Yapılar, Birlikler ve Numaralandırmalar

**Ders Notu (PDF):** [Hafta_06_Yapilar_ve_Birlikler.pdf](../../Ders_Notlari/Hafta_06_Yapilar_ve_Birlikler.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Kanal, zaman ve gerilim ayrı ayrı dizilerde duruyor. Bunları tek kayıtta nasıl tutarız? Bu haftanın programları yapıyı (`struct`), numaralandırmayı (`enum` ve `enum class`), hizalama ve dolguyu, bit işlemlerini, bit alanlarını, birliği (`union`) ve bayt sırasını tek tek gösterir. Laboratuvarda bir motor telemetri çerçevesini adım adım paketleyip çözeceğiz.

Ölçüm değerleri örnek verilerdir. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_06_Yapilar_ve_Birlikler
g++ -std=c++14 -Wall -Wextra 02_yapi_tanimlama.cpp -o /tmp/nyp06
/tmp/nyp06
```

```text
Kanal 2, 150 ms: 3.25 V
```

Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Programlar ve çıktıları

### Teori

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_ayri_diziler_sorunu.cpp](./01_ayri_diziler_sorunu.cpp) | Ayrı dizilerde eşleşmenin bozulması | <code>Kanal 1, 100 ms: 3.25 V</code><br><code>Kanal 2, 150 ms: 1.5 V</code><br><code>Kanal 3, 200 ms: 2 V</code> |
| [02_yapi_tanimlama.cpp](./02_yapi_tanimlama.cpp) | `struct` tanımlama ve nokta operatörü | <code>Kanal 2, 150 ms: 3.25 V</code> |
| [03_ilklendirme.cpp](./03_ilklendirme.cpp) | `{}` ile ilklendirme | <code>2 150 3.25</code><br><code>0 0 0</code> |
| [04_kopyalama_ve_atama.cpp](./04_kopyalama_ve_atama.cpp) | Yapının üye üye kopyalanması ve atanması | <code>IMU: 1.5 2 2.5</code><br><code>Lidar: 9 2 2.5</code><br><code>Lidar: 9 2 2.5</code> |
| [05_yapi_dizisi.cpp](./05_yapi_dizisi.cpp) | Yapı dizisinde en yüksek kaydı bulma | <code>En yüksek: kanal 2, 150 ms, 3.25 V</code> |
| [06_referans_ile_aktarim.cpp](./06_referans_ile_aktarim.cpp) | Değerle, `T&` ile ve `const T&` ile aktarım | <code>İçeride: 0 V</code><br><code>Kanal 1: 2.5 V</code><br><code>Kanal 1: 2.25 V</code> |
| [07_yapi_dondurme.cpp](./07_yapi_dondurme.cpp) | Fonksiyondan iki sonucu yapıyla döndürme | <code>Ortalama 2.25 V, en yüksek 3 V</code> |
| [08_gosterici_ve_ok.cpp](./08_gosterici_ve_ok.cpp) | `->` operatörü ve `nullptr` denetimi | <code>Kanal 1: 2.5 V</code><br><code>Kayıt yok</code> |
| [09_ic_ice_yapi.cpp](./09_ic_ice_yapi.cpp) | İç içe yapı | <code>Eklem 1: (130.5, 30) mm</code> |
| [10_gosterici_uyeli_yapi.cpp](./10_gosterici_uyeli_yapi.cpp) | Gösterici üyeli yapının kopyalanması | <code>3.5 3.5</code> |
| [11_kurucu_onizleme.cpp](./11_kurucu_onizleme.cpp) | Kurucu ve herkese açık üye (Hafta 7 önizlemesi) | <code>Kanal 1: 0 V</code><br><code>Kanal 1: -7 V</code> |
| [12_sihirli_sayi.cpp](./12_sihirli_sayi.cpp) | Anlamı belli olmayan sayı kodları | <code>Arıza</code><br><code>Son kod: 7</code> |
| [13_enum.cpp](./13_enum.cpp) | `enum` ve `switch` | <code>Çalışıyor</code><br><code>1 21</code> |
| [14_enum_sorunlari.cpp](./14_enum_sorunlari.cpp) | `enum` değerinin tam sayıya örtük dönüşmesi | <code>6</code><br><code>m, 1'e eşit</code> |
| [15_enum_class.cpp](./15_enum_class.cpp) | `enum class`, taban tür ve `static_cast` | <code>Motor arızalı</code><br><code>Kod: 1</code><br><code>Boyut: 1 bayt</code> |
| [16_ham_sayidan_enum.cpp](./16_ham_sayidan_enum.cpp) | Sayıyı denetleyip `enum class` değerine çevirme | Girdi `2`:<br><code>Arıza var</code> |
| [17_yapi_icinde_durum.cpp](./17_yapi_icinde_durum.cpp) | Yapı içinde `enum class` durumu | <code>PWM 180, yön İleri</code><br><code>PWM 90, yön Geri</code> |
| [18_sizeof_sorunu.cpp](./18_sizeof_sorunu.cpp) | `sizeof`, `offsetof` ve `alignof` | <code>sizeof: 12</code><br><code>konumlar: 0 4 8</code><br><code>alignof(int32_t): 4</code> |
| [19_uye_siralama.cpp](./19_uye_siralama.cpp) | Üye sırasının yapı boyutuna etkisi | <code>12 8</code><br><code>1000 kayıt: 12000 ve 8000 bayt</code> |
| [20_pragma_pack.cpp](./20_pragma_pack.cpp) | `#pragma pack` ile dolgusuz yapı | <code>sizeof: 6</code><br><code>sayac konumu: 1</code><br><code>sayac: 1500</code> |
| [21_bit_gosterimi.cpp](./21_bit_gosterimi.cpp) | Onluk, onaltılık ve ikilik yazım | <code>00000101 = 5</code><br><code>00101010 = 42</code><br><code>10000001 = 129</code> |
| [22_bit_operatorleri.cpp](./22_bit_operatorleri.cpp) | <code>&amp;</code>, <code>&#124;</code>, <code>^</code>, <code>&#126;</code> ve <code>&amp;&amp;</code> farkı | <code>a &amp; b = 1000</code><br><code>a &#124; b = 1110</code><br><code>a ^ b = 0110</code><br><code>&#126;a&nbsp;&nbsp;&nbsp;&nbsp;= 0101</code><br><code>a &amp;&amp; b = 1</code> |
| [23_kaydirma_ve_maske.cpp](./23_kaydirma_ve_maske.cpp) | Kaydırma (`<<`, `>>`) ve maske | <code>00001000</code><br><code>00000101</code><br><code>00001010</code><br><code>10110100</code> |
| [24_dort_bit_islemi.cpp](./24_dort_bit_islemi.cpp) | Biti kurma, çevirme, silme ve sınama | <code>00000001</code><br><code>00000011</code><br><code>00000010</code><br><code>ileri</code> |
| [25_cok_bitlik_alan.cpp](./25_cok_bitlik_alan.cpp) | Üç bitlik alanı yazma ve okuma | <code>00101011</code><br><code>00010011</code><br><code>kademe 2</code> |
| [26_bit_alanlari.cpp](./26_bit_alanlari.cpp) | Bit alanları | <code>1 bayt, kademe 5</code><br><code>kademe 1</code> |
| [27_union_temelleri.cpp](./27_union_temelleri.cpp) | Birlik: üyelerin ortak adresi | <code>boyut 4, aynı adres 1</code><br><code>36.5 C</code><br><code>1450 rpm</code> |
| [28_union_etkin_uye.cpp](./28_union_etkin_uye.cpp) | Etkin üye ve baytları `std::memcpy` ile görme | <code>100</code><br><code>3.3</code><br><code>0x40533333</code> |
| [29_etiketli_birlik.cpp](./29_etiketli_birlik.cpp) | Etiketli birlik | <code>36.5 C</code><br><code>1450 rpm</code> |
| [30_bayt_sirasi.cpp](./30_bayt_sirasi.cpp) | Baytların bellekteki sırası | <code>92 09</code><br><code>00 00 37 42</code> |
| [31_kaydirma_ile_baytlar.cpp](./31_kaydirma_ile_baytlar.cpp) | Kaydırmayla baytlara ayırma ve birleştirme | <code>6E F6</code><br><code>63086 -2450</code> |

### Laboratuvar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [32_lab_adim_1_telemetri_yapisi.cpp](./32_lab_adim_1_telemetri_yapisi.cpp) | Adım 1: telemetri yapısı | Girdi `1450 45`:<br><code>Hız 1450 rpm, sıcaklık 45 C</code> |
| [33_lab_adim_2_durum_ve_bayraklar.cpp](./33_lab_adim_2_durum_ve_bayraklar.cpp) | Adım 2: durum kodu ve bayraklar | Girdi `-200 90`:<br><code>Hız -200 rpm, sıcaklık 90 C, mod 2, bayrak 3</code> |
| [34_lab_adim_3_cerceve_paketleme.cpp](./34_lab_adim_3_cerceve_paketleme.cpp) | Adım 3: 8 bayta paketleme | <code>6E F6 5A 02 03 00 00 C3</code> |
| [35_lab_adim_4_cerceve_cozme.cpp](./35_lab_adim_4_cerceve_cozme.cpp) | Adım 4: denetimli çözme | Girdi `6E F6 5A 02 03 00 00 C3`:<br><code>Hız -2450 rpm, sıcaklık 90 C, mod 2, bayrak 3</code> |
| [36_lab_ek_gorev_1_uart_cercevesi.cpp](./36_lab_ek_gorev_1_uart_cercevesi.cpp) | Ek görev 1: UART çerçevesi | Girdi `AA 00 00 37 42 23`:<br><code>Sıcaklık 45.75 C</code> |
| [37_lab_ek_gorev_2_durum_makinesi.cpp](./37_lab_ek_gorev_2_durum_makinesi.cpp) | Ek görev 2: durum makinesi | Girdi `1 2 0 9`:<br><code>1 -&gt; ÇALIŞIYOR</code><br><code>2 -&gt; ARIZA</code><br><code>0 -&gt; ARIZA</code><br><code>9 -&gt; BOŞTA</code><br><code>Son durum: BOŞTA</code> |

## Klavyeden girdi bekleyen programlar

Bu programlar ekrana soru yazmadan değer bekler. Değerleri aralarında boşluk bırakarak yazıp Enter tuşuna basın. Girdiyi bitirmek için yeni satırda Ctrl+D (Windows: Ctrl+Z, ardından Enter) kullanın. 37 numaralı program girdi bitene kadar okur. 16, 32, 33, 35 ve 36 ise gereken sayıda değeri okuyunca kendiliğinden biter; daha az değer girecekseniz girdiyi siz bitirin. Boş girdi denemek için hiçbir şey yazmadan girdiyi bitirin.

| Dosya | Denenecek girdi | Gözlemlenecek davranış |
| :--- | :--- | :--- |
| 16 | `0`, sonra `2`, `7`, `abc` | 0 ve 1 için `Arıza yok`, 2 için `Arıza var`. 7 için `Tanımsız mod kodu: 7` (eksi sayılar da reddedilir). Harf ya da boş girdide `Geçersiz girdi`. |
| 32 | `3000 150`, sonra `3001 45`, `100 151` | Sınırlar dahildir: `-3000 0` ve `3000 150` kabul edilir. Sınır dışı, eksik ya da okunamayan girdide `Geçersiz girdi`. `1450 45.7` girdisinde sıcaklık 45 alınır. |
| 33 | `0 80`, sonra `0 81`, `-1 25` | 80 derece aşırı sıcak sayılmaz: `mod 0, bayrak 0`. 81 için `mod 2, bayrak 1`. `-1 25` için `mod 1, bayrak 2`. Geçersiz girdide `Geçersiz girdi`. |
| 35 | `6F F6 5A 02 03 00 00 C3` | İlk bayt değiştiği için toplam tutmaz: `Çerçeve reddedildi`. |
| 35 | `20 4E 00 00 00 00 00 6E` | Toplam doğrudur, ama hız 20000 rpm'dir: `Çerçeve reddedildi`. |
| 35 | `6E F6 03 02 5A 00 00 C3` | İki bayt yer değiştirmiştir, toplam aynı kalır. Çerçeve kabul edilir: `Hız -2450 rpm, sıcaklık 3 C, mod 2, bayrak 90`. |
| 35 | `6E F6 5A`, sonra girdiyi bitirin | 8 bayt okunamazsa `Geçersiz girdi`. Onaltılık olmayan ya da `FF`'den büyük değerde de aynıdır. Baytlar `0x6E` biçiminde de yazılabilir, aralarında boşluk olmalıdır. |
| 36 | `AB 00 00 37 42 24`, sonra `AA 00 00 37 42 24` | İlki için `Baş bayt hatalı`, ikincisi için `Toplam hatalı`. 6 bayt okunamazsa `Geçersiz girdi`. |
| 37 | `1 9`, sonra `1 abc 2`, `3.5` | 9, arıza yokken durumu değiştirmez. Sayı olmayan girdide `Geçersiz girdi` yazılır, ardından son durum gelir. `3.5` girdisinde önce 3 işlenir (etkisiz koddur), `.5` geçersiz sayılır. Boş girdide yalnız `Son durum: BOŞTA`. |

35 ve 36 yalnız ilk 8 ya da 6 baytı okur, fazlasını yok sayar. 32 ve 33 de ilk iki sayıdan sonrasını okumaz.

Girdiyi terminalde elle yazmadan da verebilirsiniz:

```bash
g++ -std=c++14 -Wall -Wextra 35_lab_adim_4_cerceve_cozme.cpp -o /tmp/nyp06
echo "6E F6 5A 02 03 00 00 C3" | /tmp/nyp06
```

```text
Hız -2450 rpm, sıcaklık 90 C, mod 2, bayrak 3
```

## Derleyici notu

Bazı programlarda hatalı ya da riskli kullanım yorum satırında durur. Satırın başındaki `//` işaretini kaldırıp derleyerek derleyicinin tepkisini görebilirsiniz. Satırları tek tek açın, denemeden sonra yorum işaretini geri koyun. İletiler Apple clang 21 ile alınmıştır. GCC 16 da aynı satırlarda aynı türden sonuç verir (hata, uyarı ya da uyarısız derleme), ama ileti metni farklıdır.

| Dosya | Açılan satır | Derleyicinin tepkisi |
| :--- | :--- | :--- |
| 03 | `Olcum d;` | Derlenir. Uyarı: `unused variable 'd'`. Üyelerin değeri belirsizdir. |
| 03 | `Olcum e{1.5, 0, 0};` | Hata: `type 'double' cannot be narrowed to 'int' in initializer list` |
| 04 | `if (a == b) {}` | Hata: `invalid operands to binary expression ('Sensor' and 'Sensor')` |
| 08 | `*p.gerilim = 2.5;` | Hata: `member reference type 'Olcum *' is a pointer; did you mean to use '->'?` |
| 14 | `enum Pompa { MOTOR_ARIZA };` | Hata: `redefinition of enumerator 'MOTOR_ARIZA'` |
| 14 | `if (m == SENSOR_ARIZA) {}` | Derlenir. Uyarı: `comparison of different enumeration types ('Motor' and 'Sensor')` |
| 15 | `int x = m;` | Hata: `cannot initialize a variable of type 'int' with an lvalue of type 'const Motor'` |
| 15 | `if (m == Sensor::Ariza) {}` | Hata: `invalid operands to binary expression ('const Motor' and 'Sensor')` |
| 20 | `std::int32_t* a = &p.sayac;` | Derlenir. Yalnız `unused variable 'a'` uyarısı verir; hizasız adres için uyarmaz. Bu adresi kullanmak risklidir. |
| 26 | `std::uint8_t* p = &s.kademe;` | Hata: `address of bit-field requested` |
| 28 | `std::cout << d.tam;` | Uyarısız derlenir, ama tanımsız davranıştır: `tam` artık etkin üye değildir. |

Derleyicinin uyarmaması satırın doğru olduğunu göstermez.

## Derleyiciye ve platforma bağlı sonuçlar

Programlar macOS (arm64, 64 bit, little-endian) üzerinde Apple clang 21 ve GCC 16 ile denenmiştir. Linux ve Windows'ta sınanmadı.

- 18, 19 ve 20'deki boyut ve konumlar bu platforma aittir. Hizalama ve dolgu kuralları platforma bağlıdır.
- 20'deki `#pragma pack` standart C++'ta yoktur. GCC, Clang ve MSVC destekler; MSVC ile sınanmadı.
- 21 ve 22'deki `0b` ile başlayan ikilik yazım C++14 ile gelmiştir. Derlerken `-std=c++14` yazın.
- 26'da bitlerin bayt içindeki yerleşimi derleyiciye bağlıdır. Sığmayan 9 değerinden geriye 1 kalması bu derleyicilerde gözlenen sonuçtur.
- 27 ve 28, `float` türünün 4 bayt olduğunu varsayar. `0x40533333`, 3.3 sayısının IEEE 754 biçimindeki karşılığıdır.
- 30'daki `92 09` ve `00 00 37 42` sırası little-endian sistemlere aittir. Big-endian bir sistemde sıra tersine döner.
- 31, 34 ve 35 baytları kaydırmayla ayırıp birleştirir. Sonuçları işlemcinin bayt sırasına bağlı değildir.
- 36, baytları `std::memcpy` ile `float` değişkenine kopyalar. Gönderen ve alan tarafın IEEE 754 ve aynı bayt sırasını kullandığını varsayar.

## Laboratuvar adımları

32-35 aynı telemetri çerçevesi projesinin aşamalarıdır. Her dosya tek başına derlenir ve yalnız o adımda gereken kodu taşır. `durumBelirle` 33 ve 34'te, `yazdir` 33 ve 35'te, `toplam` 34, 35 ve 36'da aynıdır. Hatalı girdide de programlar 0 çıkış koduyla biter.

8 baytlık çerçevenin yerleşimi:

| Bayt | İçerik |
| :---: | :--- |
| 0, 1 | Hız (rpm), düşük bayt önce |
| 2 | Sıcaklık (C) |
| 3 | Mod: 0 Boşta, 1 Çalışıyor, 2 Arıza |
| 4 | Bayrak: bit 0 aşırı sıcaklık (80'den büyük), bit 1 geri yön (hız eksi) |
| 5, 6 | Boş (0) |
| 7 | Denetim toplamı: 0-6 numaralı baytların toplamının alt 8 biti |

- **Adım 1 (32):** hız (-3000 ile 3000 arası) ve sıcaklık (0 ile 150 arası) okunur, yapıya yazılır.
- **Adım 2 (33):** sıcaklık 80'den büyükse mod Arıza; değilse hız 0 ise Boşta, değilse Çalışıyor.
- **Adım 3 (34):** girdi yoktur. Hız -2450 ve sıcaklık 90 kodda verilmiştir.
- **Adım 4 (35):** alıcı toplamı, hız aralığını, sıcaklığın 150'yi ve modun 2'yi aşmadığını denetler.
- **Ek görev 1 (36):** baş bayt `AA`, 4 baytlık `float` (little-endian) ve ilk 5 baytın toplamı.
- **Ek görev 2 (37):** 0, 1, 2 alınan mod kodudur; 9 sıfırlama komutudur. Arızadan yalnız 9 ile çıkılır, diğer kodlar etkisizdir.

> **Yapı (`struct`):** Birbirine ait verileri tek tür altında toplayan tanım. **Birlik (`union`):** Üyeleri aynı bellek alanını paylaşan tür. **Etkin üye:** Bir `union` içinde en son yazılan üye.
>
> **Dolgu:** Hizalama için derleyicinin yapıya eklediği boş baytlar.
>
> **Little-endian:** Sayının en düşük değerli baytının ilk adrese yazıldığı bayt sırası.
>
> **Tanımsız davranış:** C++ standardının sonucu hakkında hiçbir güvence vermediği durum.
>
> **UART:** Verinin bit bit, sırayla gönderildiği seri haberleşme arayüzü. **Denetim toplamı:** İletimde bozulmayı yakalamak için veriye eklenen toplam.
