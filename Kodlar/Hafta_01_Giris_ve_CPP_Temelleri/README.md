# Hafta 1 · OOP Vizyonu ve C++ Temelleri

**Ders Notu (PDF):** [Hafta_01_Giris_ve_CPP_Temelleri.pdf](../../Ders_Notlari/Hafta_01_Giris_ve_CPP_Temelleri.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Sensörden 51 sayısı geldi. Kaç derece? Bu sayı henüz sıcaklık değildir. Önce gerilime, sonra LM35 sensörünün katsayısıyla dereceye çevrilmesi gerekir. Bu haftanın programları bu hesap için gereken C++ temellerini tek tek gösterir. Laboratuvarda üç kanallı bir telemetri okuyucu yazacağız.

Sensör ve ADC değerleri örnek değerlerdir. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_01_Giris_ve_CPP_Temelleri
g++ -std=c++14 -Wall -Wextra 04_ilk_program.cpp -o /tmp/nyp01
/tmp/nyp01
```

Ekranda `Merhaba, Marmara Mekatronik!` yazmalıdır. Diğer örnekler için derleme satırındaki dosya adını değiştirin. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Programlar ve çıktıları

### Teori

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_dagitik_motor_degiskenleri.cpp](./01_dagitik_motor_degiskenleri.cpp) | Dağınık değişkenlere geçersiz değer yazılabilmesi | <code>Sol motor: -9999</code><br><code>Sağ motor: 1500</code> |
| [02_sinif_ve_nesne.cpp](./02_sinif_ve_nesne.cpp) | Bir sınıftan iki nesne | <code>Sol motor: 1200 RPM</code><br><code>Sağ motor: 1500 RPM</code> |
| [03_onislemci_define.cpp](./03_onislemci_define.cpp) | `#define` metin değiştirmesi ve `const` | <code>Makro: 8</code><br><code>const: 10</code> |
| [04_ilk_program.cpp](./04_ilk_program.cpp) | İlk program ve yorum satırları | <code>Merhaba, Marmara Mekatronik!</code> |
| [05_noktali_virgul.cpp](./05_noktali_virgul.cpp) | Noktalı virgül hatası | <code>Test</code> |
| [06_tip_secimi.cpp](./06_tip_secimi.cpp) | `double` değerin `int` içine aktarılması | <code>double: 0.249</code><br><code>int: 0</code> |
| [07_isaretli_isaretsiz.cpp](./07_isaretli_isaretsiz.cpp) | `unsigned short` sınırı ve işaretli `short` | <code>65535</code><br><code>0</code><br><code>-5</code> |
| [08_sizeof.cpp](./08_sizeof.cpp) | Türlerin bayt cinsinden boyutu | <code>bool 1</code><br><code>char 1</code><br><code>short 2</code><br><code>int 4</code><br><code>long 8</code><br><code>long long 8</code><br><code>float 4</code><br><code>double 8</code> |
| [09_ilklendirme.cpp](./09_ilklendirme.cpp) | `=`, `()` ve `{}` ile ilk değer verme | <code>10 20 30 0</code><br><code>5</code> |
| [10_ilklendirme_unutulursa.cpp](./10_ilklendirme_unutulursa.cpp) | İlk değeri verilmeyen değişken | <code>0</code><br><code>1</code> |
| [11_const_sabitler.cpp](./11_const_sabitler.cpp) | `const` ile sabit tanımlama | <code>Adım gerilimi: 0.00488759 V</code> |
| [12_auto.cpp](./12_auto.cpp) | `auto` ile tür çıkarımı | <code>0</code><br><code>0.249267</code> |
| [13_tam_sayi_bolmesi.cpp](./13_tam_sayi_bolmesi.cpp) | Tam sayı bölmesinde kesrin kaybolması | <code>Gerilim: 0 V</code> |
| [14_static_cast_sicaklik.cpp](./14_static_cast_sicaklik.cpp) | `static_cast` ile gerilim ve sıcaklık | <code>Gerilim: 0.249267 V</code><br><code>Sıcaklık: 24.9267 C</code> |
| [15_karsilastirma_mantiksal.cpp](./15_karsilastirma_mantiksal.cpp) | Karşılaştırma, `&&` ve kısa devre | <code>true</code><br><code>false</code> |
| [16_bilesik_atama_artirma.cpp](./16_bilesik_atama_artirma.cpp) | `+=`, `*=`, `++a` ve `c++` | <code>x: 30</code><br><code>a: 6 b: 6</code><br><code>c: 6 d: 5</code> |
| [17_isim_alani.cpp](./17_isim_alani.cpp) | İki isim alanında aynı ad | <code>255</code><br><code>100</code> |
| [18_using_namespace_riski.cpp](./18_using_namespace_riski.cpp) | `using namespace std` ile ad çakışması | <code>100</code> |
| [19_secici_using.cpp](./19_secici_using.cpp) | Yalnız `std::cout` adını açma | <code>Sistem hazır</code> |
| [20_cikti_akisi.cpp](./20_cikti_akisi.cpp) | `<<` zincirleme | <code>Motor hızı: 1500 RPM, Gerilim: 12.6 V</code> |
| [21_girdi_akisi.cpp](./21_girdi_akisi.cpp) | `std::cin` ile klavyeden okuma | Girdi `1200`:<br><code>Hedef hız (RPM): 1200</code><br><code>Ayarlanan hız: 1200 RPM</code> |
| [22_girdi_hata_temizleme.cpp](./22_girdi_hata_temizleme.cpp) | `fail`, `clear` ve `ignore` | Girdi `abc`, sonra `1200`:<br><code>Geçersiz girdi</code><br><code>Hız: 1200 RPM</code> |
| [23_iomanip_basamak.cpp](./23_iomanip_basamak.cpp) | `fixed` ve `setprecision` | <code>24.93</code><br><code>0.2493</code> |
| [24_iomanip_sutun.cpp](./24_iomanip_sutun.cpp) | `setw` ile sütun hizalama | İki satır (aşağıda) |
| [25_cerr_cout.cpp](./25_cerr_cout.cpp) | Hata mesajını `std::cerr` ile yazma | Girdi `0`:<br><code>[HATA]: Sıfıra bölme yapılamaz!</code><br>Girdi `2`:<br><code>Sonuç: 5</code> |

`long` türünün boyutu sisteme bağlıdır. 08 numaralı program macOS ve Linux'ta `long 8`, 64 bit Windows'ta `long 4` yazar.

24 numaralı programın çıktısında ikinci satır bir sütun kısadır. `setw` harfleri değil baytları sayar ve `ğ` 2 bayt tutar.

```text
Ham         51|
Değer   24.93|
```

### Laboratuvar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [26_lab_adim_1_ham_gerilim.cpp](./26_lab_adim_1_ham_gerilim.cpp) | Ham sayıyı gerilime çevirme | <code>Ham: 51</code><br><code>Gerilim: 0.249267 V</code> |
| [27_lab_adim_2_sicaklik.cpp](./27_lab_adim_2_sicaklik.cpp) | LM35 sıcaklığı ve ondalık basamak | <code>Ham: 51</code><br><code>Gerilim: 0.249 V</code><br><code>Sıcaklık: 24.93 C</code> |
| [28_lab_adim_3_telemetri_tablosu.cpp](./28_lab_adim_3_telemetri_tablosu.cpp) | Üç kanallı telemetri tablosu | Tablo (aşağıda) |
| [29_lab_adim_4_girdi_denetimi.cpp](./29_lab_adim_4_girdi_denetimi.cpp) | K0 değerini okuma ve denetleme | Girdi `51`: tablo<br>Girdi `2000` veya `abc`:<br><code>[HATA]: 0-1023 arası tam sayı girin!</code> |
| [30_lab_ek_gorev_1_12bit_kart.cpp](./30_lab_ek_gorev_1_12bit_kart.cpp) | 10 bit ve 12 bit kartı karşılaştırma | <code>10 bit: 24.93 C, adım 4.89 mV</code><br><code>12 bit: 24.98 C, adım 0.81 mV</code> |
| [31_lab_ek_gorev_2_ortalama.cpp](./31_lab_ek_gorev_2_ortalama.cpp) | `int` ve `double` ortalama | <code>61 -&gt; 29.81 C</code><br><code>61.5 -&gt; 30.06 C</code><br><code>Fark: 10.26 C</code> |

28 numaralı programın çıktısı (29 da geçerli girdi `51` için aynısını yazar):

```text
Kanal Ham Gerilim Fiziksel Birim
K0     51   0.249    24.93 C
K1     72   0.352    35.19 C
K2    512   2.502   135.13 derece
```

## Klavyeden girdi bekleyen programlar

21, 22, 25 ve 29 numaralı programlar çalışınca sizden değer bekler. Değeri yazıp Enter tuşuna basın. 22, 25 ve 29 beklerken ekrana soru yazmaz.

| Dosya | Denenecek girdi | Gözlemlenecek davranış |
| :--- | :--- | :--- |
| 21 | `1200` | `Ayarlanan hız: 1200 RPM` |
| 21 | `abc` | Okuma başarısız olur: `Ayarlanan hız: 0 RPM` |
| 22 | `abc`, sonra `1200` | Hata temizlenir ve ikinci değer okunur |
| 22 | `900` | Hata dalı çalışmaz: `Hız: 900 RPM` |
| 25 | `0` | Hata mesajı yazılır, çıkış kodu 1 olur |
| 25 | `2` | `Sonuç: 5`, çıkış kodu 0 olur |
| 25 | `abc` | Bölen 0 kalır: sıfıra bölme iletisi, çıkış kodu 1 |
| 29 | `51` | Tablo yazılır, çıkış kodu 0 olur |
| 29 | `2000` | Sayı 0-1023 dışındadır, çıkış kodu 1 olur |
| 29 | `abc` | Okuma başarısız olur, çıkış kodu 1 olur |
| 29 | `12.5` | `12` okunur, tablo yazılır |
| 29 | `1e3` | `1` okunur, tablo yazılır |

Çıkış kodunu programdan hemen sonra `echo $?` komutuyla görebilirsiniz.

22 numaralı program ikinci girdiyi denetlemez. İkinci kez de harf girilirse `Hız: 0 RPM` yazar. Geçerli değer girilene kadar tekrar sormayı Hafta 2'de döngüyle yapacağız.

25 numaralı programa `abc` girilirse okuma başarısız olur ve bölen 0 kalır. Bu yüzden sıfıra bölme iletisi çıkar.

`std::cin` tam sayı okurken tam sayıya ait olmayan ilk karakterde durur. 29 numaralı programda `12.5` girdisinden 12, `1e3` girdisinden 1 okunur ve program hata vermez.

## Derleyici deneyleri

Önce örneği olduğu gibi çalıştırın. Sonra bir kopyasında, sonunda `// Hata` açıklaması bulunan satırın **başındaki** `//` işaretini kaldırıp yeniden derleyin. Derleme başarısız olursa `/tmp/nyp01` dosyası eski programa aittir.

| Dosya | Derleyici ne der? |
| :--- | :--- |
| 05 | Satır sonunda `;` beklediğini bildirir. Program derlenmez. |
| 09 | `{}` içinde `double` değer `int` türüne daraltılamaz. clang `int f{olcum};` satırını hata vererek reddeder. GCC varsayılan ayarda yalnız `-Wnarrowing` uyarısı verip programı üretir. |
| 10 | Program derlenir ama `sayac` için ilk değer verilmediğine dair uyarı çıkar. Okunan değer belirsizdir ve bu kullanım tanımsız davranıştır. Uyarıyı inceleyin, programı çalıştırmayın. |
| 11 | `const` tanımlanan `VREF` değişkenine atama yapılamaz. |
| 18 | `count` adı belirsizdir. Hem bizim değişkenimiz hem `std::count` bu ada uyar. |

İletiler derleyiciye göre biraz farklı yazılabilir.

## Laboratuvar adımları

26, 27, 28 ve 29 aynı programın aşamalarıdır. Her adımda bir öncekinin kodunu koruyup üzerine ekleyin, gerektiğinde ilgili satırları değiştirin. 28'de tek tek yazdırma satırları tabloya döner. 29'da sabit ham sayının (51) yerini klavyeden okuma alır.

1. **26** · Referans gerilimini ve ADC'nin en büyük sayısını `const` yapın. 51 sayısını `static_cast` ile gerilime çevirin.
2. **27** · LM35 katsayısını ekleyip sıcaklığı hesaplayın. Gerilimi 3, sıcaklığı 2 ondalık basamakla yazdırın.
3. **28** · K1 (ikinci LM35) ve K2 (270 derecelik potansiyometre) kanallarını ekleyin. Tek tek yazdırılan satırları `setw`, `left` ve `right` ile tabloya dönüştürün.
4. **29** · K0 değerini klavyeden okuyun. Okuma başarısızsa veya sayı 0-1023 dışındaysa `std::cerr` ile hata yazıp `return 1` ile çıkın.

### İki bağımsız ek görev

30 ve 31 birbirinden bağımsızdır.

* **30** · Aynı sensörü 10 bit, 5.0 V ve 12 bit, 3.3 V kartlarla hesaplayın. İki kartta ham sayının 1 artmasının kaç mV ettiğini karşılaştırın.
* **31** · K0 ve K1 ham değerlerinin ortalamasını önce `int`, sonra `double` olarak alın. Son satırdaki `Fark`, K1 ile K0 sıcaklıkları arasındaki farktır (35.19 ile 24.93). İki ortalamanın farkı değildir.
