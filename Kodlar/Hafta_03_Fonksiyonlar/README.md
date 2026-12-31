# Hafta 3 · Fonksiyonlar, Bellek Mimarisi ve Modülerlik

**Ders Notu (PDF):** [Hafta_03_Fonksiyonlar.pdf](../../Ders_Notlari/Hafta_03_Fonksiyonlar.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Geçen haftanın durum makinesi tek `main` içinde büyüdü. Onu anlaşılır parçalara nasıl ayırırız? Bu haftanın programları fonksiyonu, prototipi, parametre aktarımını, aşırı yüklemeyi, özyinelemeyi ve modüllere ayırmayı tek tek gösterir. Laboratuvarda bir robot kolu eklem komut denetleyicisini adım adım yazacağız.

Açı ve sensör değerleri örnek değerlerdir. Fiziksel donanım gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_03_Fonksiyonlar
g++ -std=c++14 -Wall -Wextra 02_fonksiyonla_denetim.cpp -o /tmp/nyp03
/tmp/nyp03
```

Ekranda üç motorun durumu yazmalıdır. Motor 2 satırı `KRİTİK` ile biter. Tek dosyalı diğer örnekler için derleme satırındaki dosya adını değiştirin. Her birinin kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin. 21 ve 25 numaralı programlar birkaç dosyadan oluşur ([modül derleme](#modüllerin-derlenmesi)).

## Programlar ve çıktıları

### Teori

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_kopyala_yapistir_denetim.cpp](./01_kopyala_yapistir_denetim.cpp) | Kopyalanan kodda kasıtlı hata | <code>Motor 1 (45 C, 3.2 bar): güvenli</code><br><code>Motor 2 (72 C, 6.4 bar): güvenli</code><br><code>Motor 3 (85 C, 4 bar): KRİTİK</code> |
| [02_fonksiyonla_denetim.cpp](./02_fonksiyonla_denetim.cpp) | Kuralı fonksiyonda bir kez yazma | <code>Motor 1 (45 C, 3.2 bar): güvenli</code><br><code>Motor 2 (72 C, 6.4 bar): KRİTİK</code><br><code>Motor 3 (85 C, 4 bar): KRİTİK</code> |
| [03_donus_degeri.cpp](./03_donus_degeri.cpp) | Dönüş değeri ve `int`'e dönüşüm | <code>PWM: 127</code><br><code>Toplam: 153</code> |
| [04_void_erken_donus.cpp](./04_void_erken_donus.cpp) | `void` ve erken `return` | <code>Motor 2 durduruldu</code><br><code>Geçersiz motor: 7</code> |
| [05_prototip.cpp](./05_prototip.cpp) | Prototip ve tanım | <code>PWM: 127</code><br><code>Kritik: true</code> |
| [06_yerel_kapsam.cpp](./06_yerel_kapsam.cpp) | Yerel kapsam | <code>kademeSec içinde pwm: 170</code><br><code>main içinde pwm: 0</code> |
| [07_deger_aktarimi.cpp](./07_deger_aktarimi.cpp) | Değerle aktarım | <code>durdur içinde: 0</code><br><code>main içinde: 170</code> |
| [08_referans_aktarimi.cpp](./08_referans_aktarimi.cpp) | Referansla aktarım | <code>durdur içinde: 0</code><br><code>main içinde: 0</code> |
| [09_gosterici_aktarimi.cpp](./09_gosterici_aktarimi.cpp) | Göstericiyle aktarım ve `nullptr` | <code>main içinde: 0</code><br><code>Adres yok</code> |
| [10_takas.cpp](./10_takas.cpp) | İki referansla değer takası | <code>sol: 85, sag: 170</code> |
| [11_const_referans.cpp](./11_const_referans.cpp) | `const std::string&` ile okuma | <code>Karakter: 5000</code><br><code>Karakter: 11</code> |
| [12_yerel_omur.cpp](./12_yerel_omur.cpp) | Yerel değişkenin ömrü | <code>Okuma: 512</code> |
| [13_varsayilan_arguman.cpp](./13_varsayilan_arguman.cpp) | Varsayılan argüman | <code>Motor 1: PWM 85, ileri</code><br><code>Motor 2: PWM 200, ileri</code><br><code>Motor 3: PWM 255, geri</code> |
| [14_asiri_yukleme.cpp](./14_asiri_yukleme.cpp) | Aşırı yükleme ve imza | <code>PWM: 170</code><br><code>Sıcaklık: 45.5 C</code><br><code>PWM: 85</code><br><code>Sıcaklık: 60 C</code> |
| [15_asiri_yukleme_secimi.cpp](./15_asiri_yukleme_secimi.cpp) | Derleyicinin seçim sırası | <code>int: 5</code><br><code>double: 2.5</code><br><code>int: 65</code><br><code>double: 3.14</code><br><code>int: 10</code> |
| [16_makro_metin.cpp](./16_makro_metin.cpp) | Makronun metin yapıştırması | <code>Makro: 11</code><br><code>Fonksiyon: 25</code> |
| [17_inline_ve_makro.cpp](./17_inline_ve_makro.cpp) | Makroda argümanın iki kez çalışması | <code>Makro: 25, okuma 2</code><br><code>inline: 25, okuma 1</code> |
| [18_ozyineleme_faktoriyel.cpp](./18_ozyineleme_faktoriyel.cpp) | Özyinelemede çağrı ve dönüş sırası | Girdi `4`:<br><code>çağrı: 4</code><br><code>çağrı: 3</code><br><code>çağrı: 2</code><br><code>çağrı: 1</code><br><code>dönüş: 2! = 2</code><br><code>dönüş: 3! = 6</code><br><code>dönüş: 4! = 24</code><br><code>Sonuç: 24</code><br>Girdi `20` (son satır):<br><code>Sonuç: 2432902008176640000</code><br>Girdi `21` veya `abc`:<br><code>0-20 arası bir sayı girin</code> |
| [19_fibonacci_cagri_sayisi.cpp](./19_fibonacci_cagri_sayisi.cpp) | Fibonacci'de çağrı sayısı | <code>F(5) = 5, çağrı: 15</code><br><code>F(10) = 55, çağrı: 177</code><br><code>F(30) = 832040, çağrı: 2692537</code> |
| [20_taban_durum.cpp](./20_taban_durum.cpp) | Güvenli taban durum | <code>15</code><br><code>0</code> |
| [21_motor_modul/](./21_motor_modul/) | Motor durum makinesini modüllere ayırma | Deneme verisi (aşağıda) |

21 numaralı modülün dosyaları:

| Dosya | İçerik |
| :--- | :--- |
| [motor.h](./21_motor_modul/motor.h) | Durum sabitleri ve prototipler |
| [motor.cpp](./21_motor_modul/motor.cpp) | Kritik sınır ve geçiş kuralı |
| [rapor.h](./21_motor_modul/rapor.h) | Rapor fonksiyonunun prototipi |
| [rapor.cpp](./21_motor_modul/rapor.cpp) | Durum satırını yazdırma |
| [main.cpp](./21_motor_modul/main.cpp) | Okuma döngüsü |

### Laboratuvar

| Dosya | Konu | Beklenen çıktı |
| :--- | :--- | :--- |
| [22_lab_adim_1_aci_fonksiyonlari.cpp](./22_lab_adim_1_aci_fonksiyonlari.cpp) | Açı dönüşümü ve sınır denetimi fonksiyonları | Girdi `45 90 200 -30 -91`:<br><code>45 derece = 0.785398 rad: uygun</code><br><code>90 derece = 1.5708 rad: uygun</code><br><code>200 derece = 3.49066 rad: sınır dışı</code><br><code>-30 derece = -0.523599 rad: uygun</code><br><code>-91 derece = -1.58825 rad: sınır dışı</code> |
| [23_lab_adim_2_referansla_guncelleme.cpp](./23_lab_adim_2_referansla_guncelleme.cpp) | Referansla güvenli güncelleme | Laboratuvar adımları (aşağıda) |
| [24_lab_adim_3_uc_eklem.cpp](./24_lab_adim_3_uc_eklem.cpp) | Üç eklem, `const &` ve varsayılan hız | Laboratuvar adımları (aşağıda) |
| [25_lab_adim_4_moduler_kinematik/](./25_lab_adim_4_moduler_kinematik/) | Kinematik modülü ([kinematik.h](./25_lab_adim_4_moduler_kinematik/kinematik.h), [kinematik.cpp](./25_lab_adim_4_moduler_kinematik/kinematik.cpp), [main.cpp](./25_lab_adim_4_moduler_kinematik/main.cpp)) | Laboratuvar adımları (aşağıda) |
| [26_lab_ek_gorev_1_aci_sarma.cpp](./26_lab_ek_gorev_1_aci_sarma.cpp) | Açıyı özyinelemeyle sarma | Girdi `190 -190 540 -180 45 36001`:<br><code>190 -&gt; -170</code><br><code>-190 -&gt; 170</code><br><code>540 -&gt; 180</code><br><code>-180 -&gt; 180</code><br><code>45 -&gt; 45</code><br><code>36001: aralık dışı</code> |
| [27_lab_ek_gorev_2_uc_nokta.cpp](./27_lab_ek_gorev_2_uc_nokta.cpp) | İki kollu robotun uç noktası | Girdi `0 0`, `90 0`, `30 60`, `90 -90`:<br><code>x = 0.500 m, y = 0.000 m</code><br><code>x = 0.000 m, y = 0.500 m</code><br><code>x = 0.260 m, y = 0.350 m</code><br><code>x = 0.200 m, y = 0.300 m</code> |

## Modüllerin derlenmesi

Modülde bütün `.cpp` dosyaları aynı komuta yazılır. `.h` dosyaları komuta yazılmaz, `#include` ile alınır. Aşağıdaki komutları haftanın klasöründe çalıştırın.

```bash
cd 21_motor_modul
g++ -std=c++14 -Wall -Wextra main.cpp motor.cpp rapor.cpp -o /tmp/nyp03_motor
cd ..

cd 25_lab_adim_4_moduler_kinematik
g++ -std=c++14 -Wall -Wextra main.cpp kinematik.cpp -o /tmp/nyp03_kol
cd ..
```

Ayrık derlemede her `.cpp` dosyası `-c` ile nesne dosyasına çevrilir, son komut bunları bağlar. Bir dosya değişince yalnız o dosyayı yeniden derleyip bağlamak yeterlidir. Bir `.h` dosyası değişirse onu dahil eden bütün `.cpp` dosyaları yeniden derlenir.

```bash
cd 21_motor_modul
g++ -std=c++14 -Wall -Wextra -c motor.cpp -o /tmp/motor.o
g++ -std=c++14 -Wall -Wextra -c rapor.cpp -o /tmp/rapor.o
g++ -std=c++14 -Wall -Wextra -c main.cpp -o /tmp/main.o
g++ /tmp/main.o /tmp/motor.o /tmp/rapor.o -o /tmp/nyp03_motor
cd ..
```

Bir `.cpp` dosyası komuta yazılmazsa bağlayıcı hatası alınır (macOS'ta `Undefined symbols`).

### Motor modülünün deneme verisi

Girdi biçimi `komut sıcaklık basınç` şeklindedir. Geçen haftanın 31 numaralı programıyla aynı veridir ve aynı çıktıyı verir.

```bash
/tmp/nyp03_motor <<'SON'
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

## Klavyeden girdi bekleyen programlar

Bu programlar ekrana soru yazmadan değer bekler. Değeri yazıp Enter tuşuna basın. 18 numaralı program tek sayı okur. Diğerleri döngüyle okur; girdiyi Ctrl+D (Windows: Ctrl+Z, Enter) ile bitirin.

| Dosya | Denenecek girdi | Gözlemlenecek davranış |
| :--- | :--- | :--- |
| 18 | `4`, `20`, `21`, `abc` | Çağrılar ve dönüşler yazılır. Baştaki tam sayı okunur: `2.5` → 2, `4abc` → 4. `21` gibi sınır dışı değer ve `abc` gibi harfle başlayan girdi reddedilir. |
| 21 | Motor modülünün deneme verisi | Motor üç durum arasında geçiş yapar. |
| 22 | `45 90 200 -30 -91` | Her açı radyana çevrilir ve sınırla karşılaştırılır. |
| 23 | `45 200 -30 -91 90` | Sınır dışı hedefte konum değişmez. |
| 24, 25 | Laboratuvar deneme verisi | 25, girdi bitince kolun son konumunu da yazar. |
| 26 | `190 -190 540 -180 45 36001` | Açı (-180, 180] aralığına getirilir. ±36000 dışı reddedilir. |
| 27 | `0 0`, `90 0`, `30 60`, `90 -90` | Her açı çifti için bileğin konumu yazılır. |

21-27 numaralı programlarda sayı beklenen yere harf gelirse `Geçersiz girdi` yazılır ve okuma biter. 25 ardından kolun son konumunu da yazar.

## Derleyici notu

Bazı programlarda hatalı kullanım yorum satırında durur. Yorumu kaldırıp derleyerek derleyicinin tepkisini görebilirsiniz. Denemeden sonra yorumu geri koyun. İletiler Apple clang 21 ile alınmıştır; başka derleyicilerde metin farklı olabilir.

| Dosya | Açılan satır | Derleyicinin tepkisi |
| :--- | :--- | :--- |
| 11 | `kayit = "";` | Hata: `no viable overloaded '='` |
| 12 | `hataliOku` fonksiyonu | Uyarı: `reference to stack memory` |
| 13 | `hataliSur` prototipi | Hata: `missing default argument` |
| 14 | `int yazdir(int pwm);` | Hata: `differ only in their return type` |
| 15 | `goster(10L);` | Hata: `call to 'goster' is ambiguous` |
| 17 | `KARE(n++);` | Uyarı: `multiple unsequenced modifications` |
| 20 | `sonsuz` fonksiyonu | Uyarı: `all paths through this function will call itself` |

## Laboratuvar adımları

22, 23, 24 ve 25 aynı programın aşamalarıdır. Her adımda bir öncekinin kodunun üzerine ekleme ve değişiklik yapın. Eklem açıları derece cinsindendir ve sınır -90 ile 90 arasıdır.

1. **22** · `dereceToRadyan` ve `sinirdaMi` fonksiyonlarını yazın. Prototipleri `main` üstüne, gövdeleri altına koyun.
2. **23** · `eklemGuncelle(double& aci, double hedef)` ekleyin. Hedef sınır içindeyse konum güncellensin ve `true` dönsün, değilse konum korunsun.
3. **24** · `komut` fonksiyonuyla omuz (1), dirsek (2) ve bileği (3) yönetin. Hız varsayılanı 30 derece/s, bilek için 90 derece/s olsun. Süre, açı farkının hıza bölümüdür. Bu adımda fonksiyon tanımları `main`'in üstüne taşındığı için ayrı prototip gerekmez.
4. **25** · Kodu `kinematik.h`, `kinematik.cpp` ve `main.cpp` dosyalarına ayırın. `yazdir` fonksiyonunu aşırı yükleyin ve girdi bitince kolun son konumunu yazdırın.

### 23 numaralı programın denemesi

```bash
g++ -std=c++14 -Wall -Wextra 23_lab_adim_2_referansla_guncelleme.cpp -o /tmp/nyp03
echo "45 200 -30 -91 90" | /tmp/nyp03
```

```text
kabul: hedef 45, konum 45 derece = 0.785398 rad
ret:   hedef 200, konum 45 derece = 0.785398 rad
kabul: hedef -30, konum -30 derece = -0.523599 rad
ret:   hedef -91, konum -30 derece = -0.523599 rad
kabul: hedef 90, konum 90 derece = 1.5708 rad
```

### 24 ve 25 numaralı programların deneme verisi

Girdi biçimi `eklem_no hedef_açı` şeklindedir. 25 numaralı programı yukarıdaki modül komutuyla derleyin.

Eklem numarasını tam sayı yazın. `1.5 45` girilirse `1` eklem numarası, `0.5` hedef açı olarak okunur; `45` sonraki satıra kayar.

```bash
/tmp/nyp03_kol <<'SON'
1 45
2 90
3 90
2 200
4 10
1 -45
3 -90
SON
```

```text
omuz kabul: 45 derece, 0.785398 rad, 1.5 s
dirsek kabul: 90 derece, 1.5708 rad, 3 s
bilek kabul: 90 derece, 1.5708 rad, 1 s
dirsek ret: 90 derece, 1.5708 rad, 0 s
Bilinmeyen eklem: 4
omuz kabul: -45 derece, -0.785398 rad, 3 s
bilek kabul: -90 derece, -1.5708 rad, 2 s
omuz: -45 derece = -0.785398 rad
dirsek: 90 derece = 1.5708 rad
bilek: -90 derece = -1.5708 rad
```

24 numaralı program aynı veriyle yalnız ilk yedi satırı yazar.

### İki bağımsız ek görev

26 ve 27 birbirinden bağımsızdır.

* **26** · Verilen açıyı özyinelemeyle (-180, 180] aralığına getirin. ±36000 dışındaki açıları reddedin.
* **27** · Omuz açısı `q1` ve birinci kola göre dirsek açısı `q2` için bileğin konumunu hesaplayın. Kol boyları `L1 = 0.30 m` ve `L2 = 0.20 m` alınır. İki sonucu referans parametrelerle döndürün.

```text
x = L1 cos q1 + L2 cos(q1 + q2)
y = L1 sin q1 + L2 sin(q1 + q2)
```
