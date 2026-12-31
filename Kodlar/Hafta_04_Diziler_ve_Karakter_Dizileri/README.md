# Hafta 4 · Diziler, Karakter Dizileri ve Dinamik Vektörler

**Ders Notu (PDF):** [Hafta_04_Diziler_ve_Karakter_Dizileri.pdf](../../Ders_Notlari/Hafta_04_Diziler_ve_Karakter_Dizileri.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

10 sensör için 10 değişken mi tanımlayacağız? Çok sayıda ölçümü ve metni nasıl saklar, gezer, fonksiyona verir ve ararız? Bu haftanın programları diziyi, fonksiyona aktarımı, iki boyutlu diziyi, C metnini, `std::string`'i, `std::vector`'ü, aramayı ve sıralamayı tek tek gösterir. Laboratuvarda 10 kanallı bir sensör telemetri istasyonunu adım adım yazacağız.

ADC değerleri ve GPS cümleleri örnek verilerdir. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_04_Diziler_ve_Karakter_Dizileri
g++ -std=c++14 -Wall -Wextra 02_tek_dizi.cpp -o /tmp/nyp04
/tmp/nyp04
```

Ekranda `Sensör 8: 29 C` ve `Ortalama: 25.5 C` satırları yazmalıdır. Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Programlar ve çıktıları

### Teori

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_on_degisken_sorunu.cpp](./01_on_degisken_sorunu.cpp) | 10 değişkenle çalışmada kasıtlı hata | <code>Sensör 8: 29 C</code><br><code>Ortalama: 25.4 C</code> |
| [02_tek_dizi.cpp](./02_tek_dizi.cpp) | Dizi ve döngü | <code>Sensör 8: 29 C</code><br><code>Ortalama: 25.5 C</code> |
| [03_ilklendirme.cpp](./03_ilklendirme.cpp) | İlk değer verme biçimleri | <code>10 20 30 40 50</code><br><code>12 45 0 0 0</code><br><code>0 0 0 0 0</code><br><code>3 5 12</code><br><code>1 0 0 0 0</code> |
| [04_boyut_ve_ofset.cpp](./04_boyut_ve_ofset.cpp) | `sizeof`, `std::size_t` ve ofset | <code>32 bayt, 4 eleman</code><br><code>aci[0] = 10.5, ofset 0 bayt</code><br><code>aci[1] = 20.5, ofset 8 bayt</code><br><code>aci[2] = 30.5, ofset 16 bayt</code><br><code>aci[3] = 45.5, ofset 24 bayt</code> |
| [05_aralik_tabanli_for.cpp](./05_aralik_tabanli_for.cpp) | Aralık tabanlı `for`: kopya ve referans | <code>105 205 305 405</code><br><code>Dizide: 100</code><br><code>Dizide: 105</code> |
| [06_sinir_denetimi.cpp](./06_sinir_denetimi.cpp) | İndis denetimi | Girdi `2 5 -1`:<br><code>sensor[2] = 33</code><br><code>Geçersiz indis: 5</code><br><code>Geçersiz indis: -1</code> |
| [07_bozunma.cpp](./07_bozunma.cpp) | Dizinin adrese dönüşmesi (bozunma) | <code>main: 20 bayt</code><br><code>yazdir: 8 bayt, sanılan 2</code><br><code>120 145</code> |
| [08_dizi_ve_boyut.cpp](./08_dizi_ve_boyut.cpp) | Dizi ve eleman sayısını birlikte verme | <code>120 145 132 160 151</code><br><code>125 150 137 165 156</code> |
| [09_iki_boyutlu_dizi.cpp](./09_iki_boyutlu_dizi.cpp) | İki boyutlu dizi ve iç içe döngü | <code>Motor 1: 43.5 C</code><br><code>Motor 2: 57.5 C</code><br><code>Motor 3: 39 C</code> |
| [10_satir_oncelikli.cpp](./10_satir_oncelikli.cpp) | Satır öncelikli yerleşim | <code>m[0][0] = 10, sıra 0, ofset 0 bayt</code><br><code>m[0][1] = 20, sıra 1, ofset 4 bayt</code><br><code>m[0][2] = 30, sıra 2, ofset 8 bayt</code><br><code>m[1][0] = 40, sıra 3, ofset 12 bayt</code><br><code>m[1][1] = 50, sıra 4, ofset 16 bayt</code><br><code>m[1][2] = 60, sıra 5, ofset 20 bayt</code> |
| [11_matrisi_fonksiyona.cpp](./11_matrisi_fonksiyona.cpp) | İki boyutlu diziyi fonksiyona verme | <code>Motor 1 en yüksek: 46</code><br><code>Motor 2 en yüksek: 60</code><br><code>Motor 3 en yüksek: 41</code> |
| [12_c_string_temel.cpp](./12_c_string_temel.cpp) | C metni ve `'\0'` | <code>STOP</code><br><code>sizeof: 5</code><br><code>83 84 79 80 0</code> |
| [13_c_string_fonksiyona.cpp](./13_c_string_fonksiyona.cpp) | Sonlandırıcıya kadar sayma | <code>Uzunluk: 6</code><br><code>Kapasite: 20</code><br><code>MAN, uzunluk 3</code> |
| [14_cstring_islevleri.cpp](./14_cstring_islevleri.cpp) | `strlen` ve `strcmp` | <code>strlen: 5</code><br><code>sizeof: 6</code><br><code>Komut: başlat</code><br><code>STOP değil</code> |
| [15_strcpy_tasma.cpp](./15_strcpy_tasma.cpp) | Boyut denetimli kopyalama | <code>Kopyalandı: MOTOR</code><br><code>Sığmıyor: 13 &gt; 8</code> |
| [16_string_temel.cpp](./16_string_temel.cpp) | `std::string` birleştirme ve karşılaştırma | <code>Motor 1: HAZIR (24 V) OK</code><br><code>24 24</code><br><code>Başlatılabilir</code> |
| [17_karakter_erisimi.cpp](./17_karakter_erisimi.cpp) | `[]` ve `c_str()` | <code>Hiz=1500, rakam: 4</code><br><code>strlen: 8</code> |
| [18_find.cpp](./18_find.cpp) | `find` ve `std::string::npos` | <code>HIZ= indisi: 4</code><br><code>; indisi: 12</code><br><code>TORK= bulunamadı</code> |
| [19_substr_ayristirma.cpp](./19_substr_ayristirma.cpp) | `substr` ile değer ayırma | <code>[1500]</code><br><code>[OK]</code><br><code>[]</code> |
| [20_sabit_dizi_yetmiyor.cpp](./20_sabit_dizi_yetmiyor.cpp) | Sabit boyutlu dizinin dolması | Girdi `41 42 43 44 45 46 47`:<br><code>Yer yok, atıldı: 46</code><br><code>Yer yok, atıldı: 47</code><br><code>41 42 43 44 45</code> |
| [21_vector_temel.cpp](./21_vector_temel.cpp) | `std::vector`: `push_back` ve `pop_back` | Girdi `41 42.5 43`:<br><code>Adet: 3</code><br><code>kayit[0] = 41</code><br><code>kayit[1] = 42.5</code><br><code>kayit[2] = 43</code><br><code>Silme sonrası adet: 2</code> |
| [22_size_capacity.cpp](./22_size_capacity.cpp) | `size` ve `capacity` | <code>size 1, capacity 1</code><br><code>size 2, capacity 2</code><br><code>size 3, capacity 4</code><br><code>size 4, capacity 4</code><br><code>size 5, capacity 8</code><br><code>size 6, capacity 8</code><br><code>pop_back: size 5, capacity 8</code> |
| [23_vektoru_fonksiyona.cpp](./23_vektoru_fonksiyona.cpp) | Vektörü `const&` ve `&` ile verme, kopyalama | <code>Ortalama: 22</code><br><code>Ortalama: 22.5</code><br><code>20.5 99</code> |
| [24_lineer_arama.cpp](./24_lineer_arama.cpp) | Lineer arama | <code>500: 2</code><br><code>999: -1</code><br><code>Boş liste: -1</code> |
| [25_ikili_arama.cpp](./25_ikili_arama.cpp) | İkili aramanın adımları (`sol orta sag`) | <code>0 3 7</code><br><code>4 5 7</code><br><code>6 6 7</code><br><code>503: 6</code><br><code>0 3 7</code><br><code>0 1 2</code><br><code>2 2 2</code><br><code>300: -1</code> |
| [26_kabarcik_siralama.cpp](./26_kabarcik_siralama.cpp) | Kabarcık sıralama geçişleri ve erken çıkış | <code>34 25 12 22 64</code><br><code>25 12 22 34 64</code><br><code>12 22 25 34 64</code> |

Bazı sonuçlar sisteme bağlıdır. 04 ve 10'daki bayt sayıları `double` için 8, `int` için 4 bayt varsayar. 07'deki 8 bayt 64 bit sistemdeki gösterici boyutudur. 22'deki kapasite dizisi Apple clang ile alınmıştır; büyüme oranı derleyiciye göre değişir.

### Laboratuvar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [27_lab_adim_1_gerilim_tablosu.cpp](./27_lab_adim_1_gerilim_tablosu.cpp) | Ham ADC değerlerinden gerilim tablosu | Laboratuvar adımları (aşağıda) |
| [28_lab_adim_2_istatistik.cpp](./28_lab_adim_2_istatistik.cpp) | Ortalama, en düşük, en yüksek ve alarm | <code>Ortalama: 2.81 V</code><br><code>En düşük: kanal 1, 0.50 V</code><br><code>En yüksek: kanal 5, 4.94 V</code><br><code>ALARM: kanal 3</code><br><code>ALARM: kanal 5</code> |
| [29_lab_adim_3_kayan_ortalama.cpp](./29_lab_adim_3_kayan_ortalama.cpp) | Dairesel tamponla kayan ortalama | Laboratuvar adımları (aşağıda) |
| [30_lab_adim_4_kayit_vektoru.cpp](./30_lab_adim_4_kayit_vektoru.cpp) | Filtrelenmiş değerleri `std::vector`'de saklama | Girdi `614 620 950 610 605 612 618 608`:<br><code>Kayıt: 8, en çok 3.56 V</code><br>Boş girdi:<br><code>Kayıt yok</code> |
| [31_lab_adim_5_nmea.cpp](./31_lab_adim_5_nmea.cpp) | GPS cümlesinden konum satırları | Laboratuvar adımları (aşağıda) |
| [32_lab_ek_gorev_1_medyan.cpp](./32_lab_ek_gorev_1_medyan.cpp) | Ek görev: medyan | Girdi `614 620 950 610 605`:<br><code>Ortalama: 679.8</code><br><code>Medyan: 614</code><br><code>İlk veri: 614</code> |

## Klavyeden girdi bekleyen programlar

Bu programlar ekrana soru yazmadan değer bekler. Değerleri yazıp Enter tuşuna basın. Girdiyi bitirmek için yeni satırda Ctrl+D (Windows: Ctrl+Z, ardından Enter) kullanın.

| Dosya | Denenecek girdi | Gözlemlenecek davranış |
| :--- | :--- | :--- |
| 06 | `2 5 -1` | Geçerli indisteki değer yazılır, 0-4 dışındaki indis reddedilir. |
| 20 | `41 42 43 44 45 46 47` | İlk beş ölçüm saklanır, 46 ve 47 için yer kalmaz. |
| 21 | `41 42.5 43` | Vektör gelen her değerle büyür, sonunda son eleman silinir. |
| 29 | `614 620 950 610 605 612 618 608` | Her değer için ham ve filtrelenmiş gerilim yazılır. 0-1023 dışındaki değer bildirilip atlanır. |
| 30 | `614 620 950 610 605 612 618 608` | Girdi bitince kayıt sayısı ve en büyük filtre değeri yazılır. Aralık dışı değer sessizce atlanır. |
| 31 | Laboratuvar deneme verisi | Her cümle için konum satırları ya da `Konum yok` yazılır. |
| 32 | `614 620 950 610 605` | Girdi bitince ortalama, medyan ve ilk veri yazılır. |

06, 20, 21, 29, 30 ve 32 numaralı programlarda sayı beklenen yere harf gelirse `Geçersiz girdi` yazılır ve okuma biter. O ana kadar okunan değerler kullanılır. 06, 29, 30 ve 32 tam sayı okur: `614.5` yazılırsa `614` alınır, sonra `Geçersiz girdi` yazılır.

## Derleyici notu

Bazı programlarda hatalı kullanım yorum satırında durur. Yorum işaretini kaldırıp derleyerek derleyicinin tepkisini görebilirsiniz. Denemeden sonra yorum işaretini geri koyun. İletiler Apple clang 21 ile alınmıştır; başka derleyicilerde metin farklı olabilir.

| Dosya | Açılan satır | Derleyicinin tepkisi |
| :--- | :--- | :--- |
| 11 | `void yaz(const int m[][], int satir);` | Hata: `array has incomplete element type` |
| 12 | `char kisa[4] = "STOP";` | Hata: `initializer-string for char array is too long` |
| 15 | `ad = "MOTOR";` | Hata: `is not assignable` |

## Laboratuvar adımları

27-31 aynı telemetri istasyonunun aşamalarıdır. Her dosya tek başına derlenir ve kısa kalması için yalnız o adımda gereken kodu taşır. 29 numaralı programın `filtrele` fonksiyonu ve `PENCERE` sabiti 30 numaralı programda aynen kullanılır.

1. **27** · 10 kanalın ham değerini (10 bit, 0..1023) `V = ham x 5.0 / 1023.0` ile volta çevirin. Kanal, ham ve volt sütunlarını `std::setw` ile hizalayın; volt 2 ondalıklı olsun.
2. **28** · Diziyi eleman sayısıyla birlikte fonksiyonlara verin. Ortalamayı, en düşük ve en yüksek kanalı bulun. Gerilimi 4.5 V'tan büyük olan kanallar için `ALARM` yazın.
3. **29** · Ölçümleri klavyeden okuyun ve son 5 değerin dairesel tamponla ortalamasını alın. Tampon dolana kadar yalnız dolu gözler hesaba katılır. 0..1023 dışındaki değer için `Aralık dışı: X` yazın.
4. **30** · Filtrelenmiş değerleri `std::vector` içinde saklayın. Girdi bitince kayıt sayısını ve en büyük değeri yazdırın; kayıt yoksa `Kayıt yok` yazın.
5. **31** · `$GPRMC` cümlesini virgüllerden alanlara ayırın. Konum için en az 10 alan, `A` durumu, en az 6 karakterlik saat, en az 3 karakterlik enlem ve en az 4 karakterlik boylam gerekir; iki yön harfi (4. ve 6. alan) de boş olmamalıdır. Aksi durumda `Konum yok` yazın. Sağlama toplamı bu adımda denetlenmez.

### 27 numaralı programın çıktısı

```bash
g++ -std=c++14 -Wall -Wextra 27_lab_adim_1_gerilim_tablosu.cpp -o /tmp/nyp04
/tmp/nyp04
```

```text
Kanal   Ham  Volt
    0   512  2.50
    1   102  0.50
    2   850  4.15
    3   950  4.64
    4   420  2.05
    5  1010  4.94
    6   310  1.52
    7   620  3.03
    8   780  3.81
    9   205  1.00
```

### 29 ve 30 numaralı programların denemesi

```bash
g++ -std=c++14 -Wall -Wextra 29_lab_adim_3_kayan_ortalama.cpp -o /tmp/nyp04
/tmp/nyp04 <<'SON'
614 620 950 610 605 612 618 608
SON
```

```text
ham 3.00 V, filtre 3.00 V
ham 3.03 V, filtre 3.02 V
ham 4.64 V, filtre 3.56 V
ham 2.98 V, filtre 3.41 V
ham 2.96 V, filtre 3.32 V
ham 2.99 V, filtre 3.32 V
ham 3.02 V, filtre 3.32 V
ham 2.97 V, filtre 2.98 V
```

Üçüncü ölçümdeki sıçrama (950) pencereden çıkınca filtre değeri yeniden 3 V civarına iner.

```bash
g++ -std=c++14 -Wall -Wextra 30_lab_adim_4_kayit_vektoru.cpp -o /tmp/nyp04
/tmp/nyp04 <<'SON'
614 620 950 610 605 612 618 608
SON
```

```text
Kayıt: 8, en çok 3.56 V
```

### 31 numaralı programın deneme verisi

```bash
g++ -std=c++14 -Wall -Wextra 31_lab_adim_5_nmea.cpp -o /tmp/nyp04
/tmp/nyp04 <<'SON'
$GPRMC,123519,A,4059.400,N,02908.500,E,005.2,084.4,201026,,,A*7F
$GPRMC,123520,V,,,,,,,201026,,,N*53
SON
```

```text
Saat 12:35:19 UTC
Enlem 40 derece 59.400 dakika N
Boylam 029 derece 08.500 dakika E
Konum yok
```

İkinci cümlenin durum alanı `V` (uyarı) olduğu için konum yazılmaz.

### Ek görev

**32** · Ham tam sayıları bir vektörde toplayın; ortalamayı, medyanı ve ilk veriyi yazdırın. Eleman sayısı çiftse medyan ortadaki iki değerin ortalamasıdır. `medyan` vektörü değerle alır ve kopyasını sıralar; bu yüzden ilk veri değişmez. Girdi boşsa `Veri yok` yazılır.

> **ADC:** Gerilimi tam sayıya çeviren analog-sayısal dönüştürücü.
>
> **NMEA:** GPS alıcılarının gönderdiği metin cümlelerinin standardı.
