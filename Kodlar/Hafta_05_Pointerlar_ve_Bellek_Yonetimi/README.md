# Hafta 5 · Göstericiler ve Dinamik Bellek Yönetimi

**Ders Notu (PDF):** [Hafta_05_Pointerlar_ve_Bellek_Yonetimi.pdf](../../Ders_Notlari/Hafta_05_Pointerlar_ve_Bellek_Yonetimi.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

`std::vector` çalışırken yer ayırıyor. Aynı işi kendimiz nasıl yaparız? Bu haftanın programları adresi ve göstericiyi, gösterici aritmetiğini, `const` kullanımını, yığın (stack) ile öbek (heap) ayrımını, `new` ve `delete`'i, bellek hatalarını, `int**` ve `void*` türlerini tek tek gösterir. Laboratuvarda bir telemetri kayıt tamponunu adım adım yazacağız.

Ölçüm değerleri örnek verilerdir. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_05_Pointerlar_ve_Bellek_Yonetimi
g++ -std=c++14 -Wall -Wextra 02_adres_ve_gosterici.cpp -o /tmp/nyp05
/tmp/nyp05
```

```text
*p = 24
sicaklik = 30
*p = 101
```

Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Programlar ve çıktıları

### Teori

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_boyut_calisirken_belli.cpp](./01_boyut_calisirken_belli.cpp) | Kayıt sayısı çalışırken belli, dizi boyutu sabit | Girdi `8`:<br><code>5 yer var</code><br><code>3 kayıt sığmıyor</code> |
| [02_adres_ve_gosterici.cpp](./02_adres_ve_gosterici.cpp) | `&`, `*` ve göstericiyi başka değişkene yönlendirme | <code>&#42;p = 24</code><br><code>sicaklik = 30</code><br><code>&#42;p = 101</code> |
| [03_gosterici_degiskeni.cpp](./03_gosterici_degiskeni.cpp) | Adresin kopyalanması, `sizeof`, gösterici türü | <code>1800 1800 3.3</code><br><code>8 8</code><br><code>4 8</code> |
| [04_nullptr_denetimi.cpp](./04_nullptr_denetimi.cpp) | `nullptr` ve kullanmadan önce denetim | <code>Adres yok</code><br><code>Okunan: 3700 mV</code> |
| [05_gosterici_aritmetigi.cpp](./05_gosterici_aritmetigi.cpp) | `p + n`, `++`, `+=`, `--` ve işlem önceliği | <code>512 715</code><br><code>620</code><br><code>804</code><br><code>715</code><br><code>716 804</code> |
| [06_dizi_ve_gosterici.cpp](./06_dizi_ve_gosterici.cpp) | Dizi elemanına dört yazım, dizi ile gösterici farkı | <code>78 78 78 78</code><br><code>16 bayt: dizi</code><br><code>8 bayt: gösterici</code><br><code>45</code> |
| [07_bas_son_tarama.cpp](./07_bas_son_tarama.cpp) | `bas` ve `son` ile indissiz toplama | <code>150</code><br><code>90</code><br><code>0</code> |
| [08_gosterici_farki.cpp](./08_gosterici_farki.cpp) | Gösterici farkından indis, bulunamazsa `nullptr` | <code>indis 2</code><br><code>999 yok</code> |
| [09_const_sorunu.cpp](./09_const_sorunu.cpp) | Yalnız yazdırması beklenen fonksiyonun veriyi değiştirmesi | <code>120 200 180</code><br><code>main: pwm[1] = 200</code> |
| [10_const_gosterici.cpp](./10_const_gosterici.cpp) | `const int*`, `int* const`, `const int* const` | <code>11</code><br><code>20 35 20</code> |
| [11_yerel_dizi_omru.cpp](./11_yerel_dizi_omru.cpp) | Yerel dizinin ömrü, yeri çağıranın hazırlaması | <code>10 20 30</code> |
| [12_new_delete.cpp](./12_new_delete.cpp) | Tek değişken için `new` ve `delete` | <code>100</code><br><code>450</code><br><code>p boş</code> |
| [13_dinamik_dizi.cpp](./13_dinamik_dizi.cpp) | Boyutu çalışırken belli dizi: `new[]` ve `delete[]` | Girdi `4`:<br><code>0 0.5 1 1.5</code> |
| [14_ilk_deger.cpp](./14_ilk_deger.cpp) | `new int[4]` ile ayrılan dizinin ilk değerleri | <code>1 2 3 4</code><br><code>0 0 0 0</code><br><code>7 8 0 0</code> |
| [15_dizi_donduren_fonksiyon.cpp](./15_dizi_donduren_fonksiyon.cpp) | Fonksiyondan dinamik dizi döndürme ve sahiplik | <code>10 20 30 40</code> |
| [16_bellek_sizintisi.cpp](./16_bellek_sizintisi.cpp) | Bellek sızıntısına yol açan yollar (bu hâliyle sızdırmaz) | <code>İşlendi: 512</code><br><code>Geçersiz okuma</code> |
| [17_sarkan_gosterici.cpp](./17_sarkan_gosterici.cpp) | Sarkan gösterici ve çift serbest bırakma | <code>İkisi de boş</code> |
| [18_yonlendirme_sorunu.cpp](./18_yonlendirme_sorunu.cpp) | Göstericinin fonksiyona kopyalanarak geçmesi | <code>içeride: 30</code><br><code>main: 10</code> |
| [19_gosterici_gostericisi.cpp](./19_gosterici_gostericisi.cpp) | `int**` ile göstericiyi fonksiyonda yönlendirme | <code>10 10</code><br><code>30 30</code><br><code>35</code> |
| [20_dinamik_tablo.cpp](./20_dinamik_tablo.cpp) | `int**` ile iki boyutlu tablo ve silme sırası | <code>10 11 12 13</code><br><code>20 21 22 23</code><br><code>30 31 32 33</code> |
| [21_void_gosterici.cpp](./21_void_gosterici.cpp) | `void*` ve `static_cast` | <code>1024</code><br><code>4.95</code> |
| [22_baytlar_ve_memcpy.cpp](./22_baytlar_ve_memcpy.cpp) | Bir `int`'in baytları ve `std::memcpy` | <code>220 5 0 0</code><br><code>1500</code> |

### Laboratuvar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [23_lab_adim_1_kayit_tamponu.cpp](./23_lab_adim_1_kayit_tamponu.cpp) | Adım 1: boyutu çalışırken seçilen kayıt | Girdi `3 1.5 3 2.5`:<br><code>Kayıt 1: 1.5 V</code><br><code>Kayıt 2: 3 V</code><br><code>Kayıt 3: 2.5 V</code> |
| [24_lab_adim_2_gosterici_ozet.cpp](./24_lab_adim_2_gosterici_ozet.cpp) | Adım 2: göstericilerle özet | Girdi `4 1.5 3 2.5 2`:<br><code>4 ölçüm: ortalama 2.25 V, en yüksek 3 V</code> |
| [25_lab_adim_3_buyuyen_tampon.cpp](./25_lab_adim_3_buyuyen_tampon.cpp) | Adım 3: büyüyen tampon | Girdi `1 1.5 2 2.5 3`:<br><code>Kapasite 8</code><br><code>5 ölçüm: ortalama 2 V, en yüksek 3 V</code> |
| [26_lab_adim_4_sensor_kuyrugu.cpp](./26_lab_adim_4_sensor_kuyrugu.cpp) | Adım 4: sensör kuyruğu (halka tampon) | Girdi `1.5 2 2.5 -1 3 3.5 4 -1 4.5`:<br><code>İşlendi: 1.5 V</code><br><code>İşlendi: 3 V</code><br><code>Kuyrukta 3 ölçüm</code><br><code>3 ölçüm: ortalama 4 V, en yüksek 4.5 V</code> |
| [27_lab_ek_gorev_1_ters_cevirme.cpp](./27_lab_ek_gorev_1_ters_cevirme.cpp) | Ek görev 1: yerinde ters çevirme | Girdi `5 10 20 30 40 50`:<br><code>50 40 30 20 10</code> |
| [28_lab_ek_gorev_2_lidar_haritasi.cpp](./28_lab_ek_gorev_2_lidar_haritasi.cpp) | Ek görev 2: lidar engel haritası | Girdi `3 4 0 1 2 3 5 0`:<br><code>Harita dışı: 5 0</code><br><code>0 1 0 0</code><br><code>0 0 0 0</code><br><code>0 0 0 1</code> |

## Klavyeden girdi bekleyen programlar

Bu programlar ekrana soru yazmadan değer bekler. Değerleri aralarında boşluk bırakarak yazıp Enter tuşuna basın. 25, 26 ve 28 girdi bitene kadar okur; girdiyi bitirmek için yeni satırda Ctrl+D (Windows: Ctrl+Z, ardından Enter) kullanın. 23, 24 ve 27'de N'den az değer girecekseniz girdiyi aynı yolla bitirin.

| Dosya | Denenecek girdi | Gözlemlenecek davranış |
| :--- | :--- | :--- |
| 01 | `8`, sonra `4`, sonra `abc` | 8 için `3 kayıt sığmıyor` satırı da yazılır, 4 için yazılmaz. Harf, 0 ya da eksi sayı için `Geçersiz sayı`. |
| 13 | `4`, sonra `17` | 4 kanalın değeri yazılır. 1 ile 16 arasında olmayan ya da okunamayan girdi reddedilir. |
| 23 | `3 1.5 abc` | `Eksik veri: 1/3` yazılır, okunan tek kayıt listelenir. N için `0` ya da `101` yazılırsa `Geçersiz boyut`. |
| 24 | `4 1.5 abc` | `Eksik veri: 1/4` yazılır, özet okunan tek değerden hesaplanır. |
| 25 | `1 2 abc 4` | `Okuma yarıda kesildi` yazılır, ilk iki değerin özeti alınır. Boş girdide `Kapasite 2` ve `Kayıt yok`. |
| 26 | `-1 1 2 3 4 -1` | Önce `Kuyruk boş`. Dolu kuyruğa gelen 4, en eski değer olan 1'in üzerine yazılır; son `-1` bu yüzden 2'yi işler. |
| 27 | `5 1 2` | `Eksik veri: 2/5` yazılır, okunan iki sayı ters çevrilir. N için `21` yazılırsa `Geçersiz boyut`. |
| 28 | `3 4 0 1 x` | `Geçersiz girdi` yazılır, o ana kadarki harita basılır. R ya da C 1 ile 10 arasında değilse `Geçersiz boyut`. |

Tam sayı beklenen yere `3.5` yazılırsa önce `3` alınır, `.5` girdide kalır. Örneğin 23 numaralı programda `3.5 1 2 3` girdisi N = 3 ve ilk ölçüm 0.5 olarak okunur.

## Derleyici notu

Bazı programlarda hatalı kullanım yorum satırında durur. Yorum işaretini kaldırıp derleyerek derleyicinin tepkisini görebilirsiniz. Denemeden sonra yorum işaretini geri koyun. İletiler Apple clang 21 ile alınmıştır; başka derleyicilerde metin farklı olabilir.

| Dosya | Açılan satır | Derleyicinin tepkisi |
| :--- | :--- | :--- |
| 01 | `int tampon[istenen];` | Uyarı: `variable length arrays in C++ are a Clang extension` (ikinci uyarı: `unused variable 'tampon'`) |
| 03 | `int* d = &gerilim;` | Hata: `cannot initialize a variable of type 'int *' with an rvalue of type 'double *'` |
| 06 | `++d;` | Hata: `cannot increment value of type 'int[4]'` |
| 10 | `*p1 = 15;` | Hata: `read-only variable is not assignable` |
| 10 | `p2 = &b;` | Hata: `cannot assign to variable 'p2' with const-qualified type 'int *const'` |
| 11 | `tabloKur` fonksiyonunun dört satırı | Uyarı: `address of stack memory associated with local variable 'tablo' returned` |

04, 17 ve 21 numaralı dosyalardaki `YANLIŞ` satırları derlenir, ama çalışırken tanımsız davranışa yol açar (04'te `int* q;` satırını da açın; derleyici `variable 'q' is uninitialized when used here` uyarısı verir). Program çökebilir, yanlış sonuç yazabilir ya da doğru çalışıyor gibi görünebilir.

## Bellek denetimi

Programın doğru çıktı vermesi bellek kullanımının doğru olduğunu göstermez.

**Sarkan gösterici ve çift serbest bırakma.** AddressSanitizer ile derleyin:

```bash
g++ -std=c++14 -g -fsanitize=address 17_sarkan_gosterici.cpp -o /tmp/nyp05
/tmp/nyp05
```

17'de `delete p2;` satırı açılırsa rapor `attempting double-free`, `std::cout << *p2;` satırı açılırsa `heap-use-after-free` der. İki satırı ayrı ayrı deneyin.

**Bellek sızıntısı (macOS).** macOS'ta AddressSanitizer sızıntı aramaz. Programı `-fsanitize` olmadan derleyip `leaks` ile çalıştırın:

```bash
g++ -std=c++14 16_bellek_sizintisi.cpp -o /tmp/nyp05
leaks --atExit -- /tmp/nyp05
```

Dosya bu hâliyle `0 leaks for 0 total leaked bytes` verir. `isle` fonksiyonunun sonundaki `delete[] tampon;` satırını yorum yapıp yeniden derlerseniz `1 leak for 4096 total leaked bytes` satırı görülür (4000 bayt istenir; ayırıcı bloğu yuvarlar).

16'nın 19 ve 20. satırlarındaki yorum işaretleri kaldırılırsa `2 leaks for 32 total leaked bytes` satırı görülür.

`leaks` sonucu kesin kanıt değildir. Kaybolan bloğun adresi bellekte bir yerde kalmışsa sızıntı sayılmayabilir: 16'da yalnız erken `return` öncesindeki `delete[]` kaldırıldığında bu denemede 0 sızıntı yazdı.

**Linux.** Sızıntıları AddressSanitizer ile birlikte gelen LeakSanitizer'ın bildirmesi beklenir. Bu kullanım Linux'ta sınanmadı.

## Laboratuvar adımları

23-26 aynı kayıt tamponunun aşamalarıdır. Her dosya tek başına derlenir ve yalnız o adımda gereken kodu taşır. `ozet` fonksiyonu 24, 25 ve 26'da aynıdır.

Karmaşıklık: `ozet`, `ileri` ve `tersCevir` (ek görev 1) için ek bellek O(1)'dir. `buyut` fonksiyonunun zamanı ve ek belleği O(n)'dir; kopyalama sırasında eski ve yeni blok birlikte durur.

Ortak kurallar: değerler volt birimindedir ve değer aralığı denetlenmez. Ondalık biçimi ayarlanmaz (3.0 `3`, 2.5 `2.5`, 3.5 / 3 ise `1.16667` olarak yazılır). Hatalı girdide de program 0 çıkış koduyla biter.

### Adım 1: Boyutu çalışırken seçilen kayıt (23)

- Girdi: önce N (1 ile 100 arası, sınırlar dahil), sonra boşlukla ayrılmış N ondalık değer. N geçersizse `Geçersiz boyut`.
- Kayıt için `new double[n]` ile yer ayırın, işiniz bitince `delete[]` ile geri verin.
- Her kaydı `Kayıt 1: 1.5 V` biçiminde yazın.
- Değer eksik ya da okunamıyorsa `Eksik veri: okunan/N` yazın, sonra okunanları listeleyin.

### Adım 2: Göstericilerle özet (24)

- Girdi adım 1 ile aynıdır.
- `void ozet(const double* bas, const double* son)` yazın. `son` sondan bir sonrasıdır, ön koşul `bas < son`; fonksiyonda indis kullanılmaz.
- Kayıt satırları yerine tek satır yazın: adet (`son - bas`), girilen ham değerlerin ortalaması ve en yükseği.
- Hiç değer okunamadıysa özet yazılmaz.

### Adım 3: Büyüyen tampon (25)

- N istenmez; değerler girdi sonuna kadar okunur (macOS/Linux Ctrl+D; Windows Ctrl+Z, Enter).
- Başlangıç kapasitesi 2'dir, dolunca iki katına çıkar: `void buyut(double*& kayit, int& kapasite)`.
- En çok 1024 ölçüm alınır. 1024. ölçümde ya da sayı okunamadığında okuma durur ve `Okuma yarıda kesildi` yazılır.
- Sonunda `Kapasite N` ve özet yazılır; kayıt yoksa `Kayıt yok`.

### Adım 4: Sensör kuyruğu (26)

- Kapasite 3'tür. Sıfır ya da pozitif sayı yeni ölçümdür; eksi sayı "en eskiyi işle" komutudur: `İşlendi: X V`, kuyruk boşsa `Kuyruk boş`.
- Dolu kuyruğa gelen ölçüm, ileti vermeden en eskinin üzerine yazılır.
- Girdi bitince `Kuyrukta N ölçüm` yazılır; kuyruk doluysa içindeki 3 ölçümün `ozet`i de yazılır. Sayı okunamazsa `Geçersiz girdi`.
- Kuyruğun boyutu sabit olduğundan dizi yeterlidir; `new` ve `buyut` bu adımda yoktur.
- Adım 3'ten yalnız `ozet` fonksiyonu alınır. `buyut`, `AZAMI` sabiti ile `Kapasite N`, `Okuma yarıda kesildi` ve `Kayıt yok` çıktı satırları bu adımda kalkar.

Adım 4'ü denemek için:

```bash
g++ -std=c++14 -Wall -Wextra 26_lab_adim_4_sensor_kuyrugu.cpp -o /tmp/nyp05
/tmp/nyp05 <<'SON'
1.5 2 2.5 -1 3 3.5 4 -1 4.5
SON
```

```text
İşlendi: 1.5 V
İşlendi: 3 V
Kuyrukta 3 ölçüm
3 ölçüm: ortalama 4 V, en yüksek 4.5 V
```

## Ek görevler

**Ek görev 1 (27): yerinde ters çevirme.** Girdi: N (1 ile 20 arası, sınırlar dahil) ve N tam sayı. `void tersCevir(int* bas, int* son)` fonksiyonunu yazın; `son` sondan bir sonrasıdır, ön koşul `bas < son`. Ters çevirme için ikinci dizi kullanılmaz. N geçersizse `Geçersiz boyut`; veri eksikse `Eksik veri: okunan/N` yazılır ve okunanlar ters sırada basılır.

**Ek görev 2 (28): lidar engel haritası.** Girdi: R ve C (1 ile 10 arası, sınırlar dahil), sonra girdi sonuna kadar 0'dan başlayan (satır, sütun) çiftleri. `s >= 0 && s < R && k >= 0 && k < C` olan göze 1 yazılır, değilse `Harita dışı: s k`. Sayı olmayan girdide `Geçersiz girdi`; eşi olmayan son sayı yok sayılır. Çıktı 0 ve 1'lerden oluşan R satırdır. Bellek iki aşamada geri verilir: önce satırlar, sonra satır tablosu.

## Platforma bağlı sonuçlar

- 03 ve 06'daki 8 bayt, 64 bit sistemdeki gösterici boyutudur. Aynı programlardaki 4, 8 ve 16 sayıları `int` için 4, `double` için 8 bayt varsayar.
- 22'deki `220 5 0 0` sırası little-endian sistemlere aittir. Big-endian bir sistemde sıra tersine döner.
- 05, 07 ve 08'deki sonuçlar eleman sayısıyla hesaplanır; `int` boyutu değişse de aynı kalır.

> **Gösterici:** Başka bir nesnenin adresini tutan değişken. **Deferans (`*`):** Tutulan adresteki nesneye erişme.
>
> **Yığın (stack):** Yerel değişkenlerin tutulduğu, fonksiyon dönünce kendiliğinden boşalan bölge. **Öbek (heap):** `new` ile ayrılan ve `delete` edilene kadar yaşayan bölge.
>
> **Bellek sızıntısı:** Geri verilmeyen ve adresi kaybedilen blok. **Sarkan gösterici:** Ömrü bitmiş bir nesnenin adresini hâlâ tutan gösterici. **Çift serbest bırakma:** Aynı bloğu ikinci kez `delete` etme.
>
> **Tanımsız davranış:** C++ standardının sonucu hakkında hiçbir güvence vermediği durum.
>
> **Little-endian:** Sayının en düşük değerli baytının ilk adrese yazıldığı bayt sırası.
>
> **AddressSanitizer:** Derleyicinin programa eklediği, çalışırken bellek hatalarını bildiren denetim aracı.
>
> **Halka tampon:** Sonuna gelince başa dönülerek kullanılan sabit boyutlu dizi. **Kuyruk:** İlk giren elemanın ilk çıktığı yapı.
