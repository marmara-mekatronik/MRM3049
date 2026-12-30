# Hafta 12 · Operatör Aşırı Yükleme

Robot kolu önce 3 cm sağa, sonra 2 cm yukarı gidiyor. İki hareketi `ilk + ikinci` diye toplayabilmek için `+` işaretinin `Vektor3D` sınıfında ne yapacağını biz yazacağız. Aynı yolla karşılaştırma, artırma, yazdırma, okuma ve indis işlemlerini tanımlayacağız. Laboratuvarda tutucudaki parçaya etkiyen kuvvetlerin bileşkesini hesaplayacağız.

Kuvvet ve konum değerleri örnek değerlerdir. Ölçüm satırlarını program içindeki metin temsil eder. Fiziksel donanım ve klavye girişi gerekmez.

## İlk çalıştırma

Terminali ders deposunun ana klasöründe açın. Aşağıdaki komutlar macOS ve Linux içindir.

```bash
cd Kodlar/Hafta_12_Operatorlerin_Asiri_Yuklenmesi
g++ -std=c++14 -Wall -Wextra 01_operator_yok.cpp -o /tmp/nyp12
/tmp/nyp12
```

İlk program `(3, 2, 0)` yazar. Bileşenler burada elle toplanır. Aynı komutta dosya adını `03_toplama_operatoru.cpp` yapıp tekrar derleyin. Toplamayı bu kez `a + b` yapar. Her dosyanın kendi `main()` fonksiyonu vardır. Dosyaları tek tek derleyin.

## Dört kısa derleyici deneyi

Önce örneği olduğu gibi çalıştırın. Sonra bir kopyasında yalnızca `// Hata` açıklamasının bulunduğu satırın **başındaki** `//` işaretini kaldırın. Her deneyi ayrı dosyada yapın. Derleme başarısız olursa önceki çalıştırılabilir dosyanın eski programa ait olduğunu unutmayın.

| Dosya | Derleyici neden reddeder? |
| :--- | :--- |
| 01 | `Vektor3D` için `+` tanımlı değildir. |
| 06 | Üye `operator*` sol tarafta sınıf nesnesi bekler. `2.0 * adim` ifadesinde sol operand `double` türündedir. |
| 08 | Aynı `a + b` için hem `friend` hem üye operatör vardır. Çağrı belirsiz kalır. |
| 20 | `const` nesnede `[]` değerin kopyasını döndürür. Bu kopyaya atama yapılamaz. |

20 numaralı dosyanın son satırındaki `v[3] = 0;` farklıdır. Açıldığında program derlenir, çalışırken `assert` geçersiz indisi yakalar ve programı durdurur.

## Tam programlar ve çıktıları

### Teori

| Dosya | Amaç | Beklenen çıktı |
| :--- | :--- | :--- |
| [01_operator_yok.cpp](./01_operator_yok.cpp) | `+` olmadan iki hareketi toplama | <code>(3, 2, 0)</code> |
| [02_topla_fonksiyonu.cpp](./02_topla_fonksiyonu.cpp) | Adlandırılmış `topla` metodunu zincirleme | <code>(3, 2, 1)</code> |
| [03_toplama_operatoru.cpp](./03_toplama_operatoru.cpp) | `operator+` ve açık çağrı biçimi | <code>(3, 2, 0)</code><br><code>(3, 2, 0)</code><br><code>(3, 0, 0)</code><br><code>(0, 2, 0)</code> |
| [04_const_operand.cpp](./04_const_operand.cpp) | Sabit nesneleri toplama | <code>(3, 2, 0)</code> |
| [05_cikarma_ve_eksi.cpp](./05_cikarma_ve_eksi.cpp) | İkili ve birli eksi, açı hatası | <code>(3, 3, 2)</code><br><code>(-3, -3, -2)</code><br><code>(2, -5, 5)</code> |
| [06_skaler_carpim.cpp](./06_skaler_carpim.cpp) | Vektörü sayıyla çarpma ve bölme | <code>(6, 4, 2)</code><br><code>(3, 2, 1)</code> |
| [07_sayi_solda.cpp](./07_sayi_solda.cpp) | Sayının solda olduğu çarpım | <code>(6, 4, 2)</code><br><code>(6, 4, 2)</code> |
| [08_friend_operator.cpp](./08_friend_operator.cpp) | `friend` fonksiyonla toplama | <code>(3, 2, 0)</code> |
| [09_oncelik.cpp](./09_oncelik.cpp) | İşlem önceliğinin korunması | <code>(3, 4, 0)</code><br><code>(6, 4, 0)</code> |
| [10_bilesik_atama.cpp](./10_bilesik_atama.cpp) | `+=`, `-=` ve `+=` ile yazılan `+` | <code>(3, 0, 0)</code><br><code>(3, 2, 0)</code><br><code>(3, 0, 0)</code> |
| [11_kopya_atama_hatirlatma.cpp](./11_kopya_atama_hatirlatma.cpp) | Atama zinciri ve öz atama denetimi | <code>(1, 2, 3)</code><br><code>(1, 2, 3)</code> |
| [12_tam_esitlik.cpp](./12_tam_esitlik.cpp) | `double` değerlerde tam eşitliğin sorunu | <code>Aynı</code><br><code>(0.3, 0, 0)</code><br><code>(0.3, 0, 0)</code><br><code>Farklı</code><br><code>(0.30000000000000004, 0, 0)</code><br><code>(0.29999999999999999, 0, 0)</code> |
| [13_toleransli_esitlik.cpp](./13_toleransli_esitlik.cpp) | Toleransla eşitlik denetimi | <code>Aynı</code> |
| [14_siralama.cpp](./14_siralama.cpp) | Vektörleri boylarına göre sıralama | <code>a &lt; b: Evet</code><br><code>a &gt; b: Hayır</code><br><code>a &lt;= c: Evet</code><br><code>c &lt;= a: Evet</code><br><code>a == c: Hayır</code> |
| [15_onek_artirma.cpp](./15_onek_artirma.cpp) | Enkoder sayacında önek `++` ve `--` | <code>1</code><br><code>2</code><br><code>1</code> |
| [16_onek_sonek.cpp](./16_onek_sonek.cpp) | Önek ve sonek biçimlerini ayırma | <code>eski=5 sayac=6</code><br><code>yeni=7 sayac=7</code> |
| [17_akis_ekleme.cpp](./17_akis_ekleme.cpp) | `<<` ile vektör yazdırma | <code>(3, 0, 0) + (0, 2, 0) = (3, 2, 0)</code> |
| [18_akis_cikarma.cpp](./18_akis_cikarma.cpp) | `>>` ile metinden vektör okuma | <code>(3, 2, 0)</code> |
| [19_hatali_girdi.cpp](./19_hatali_girdi.cpp) | Bozuk satırda eski değeri koruma | <code>Okunamadı</code><br><code>(1, 1, 1)</code><br><code>(7, 8, 9)</code> |
| [20_indis_operatoru.cpp](./20_indis_operatoru.cpp) | `[]` ile bileşen okuma ve yazma | <code>3 2 1</code><br><code>(3, 5, 1)</code> |
| [21_vektor3d_tam.cpp](./21_vektor3d_tam.cpp) | Operatörlerin tek sınıfta toplanması | <code>(3, 2, 0)</code><br><code>(6, 4, 0)</code> |

### Laboratuvar

| Dosya | Amaç | Beklenen çıktı |
| :--- | :--- | :--- |
| [22_lab_adim_1_kuvvet_yazdirma.cpp](./22_lab_adim_1_kuvvet_yazdirma.cpp) | İki kuvveti `<<` ile yazdırma | <code>Ağırlık: (0, 0, -12) N</code><br><code>İtme: (3, 4, 0) N</code> |
| [23_lab_adim_2_bileske.cpp](./23_lab_adim_2_bileske.cpp) | Üç kuvvetin bileşkesini bulma | <code>Bileşke: (3, 4, 12) N</code> |
| [24_lab_adim_3_karsilastirma.cpp](./24_lab_adim_3_karsilastirma.cpp) | Beklenen değer ve sınır denetimi | <code>Bileşke: (3, 4, 12) N</code><br><code>Beklenen değer: Evet</code><br><code>Sınır aşımı: Hayır</code><br><code>Katsayılı: (6, 8, 24) N</code><br><code>Sınır aşımı: Evet</code> |
| [25_lab_adim_4_olcum_okuma.cpp](./25_lab_adim_4_olcum_okuma.cpp) | Ölçüm satırlarını okuma, bozuk satırı atlama | <code>Satır 1: (3, 4, 12) N</code><br><code>Satır 2: okunamadı</code><br><code>Satır 3: (0, 0, -12) N</code><br><code>Bileşke: (3, 4, 0) N</code><br><code>Sınır aşımı: Hayır</code> |
| [26_lab_ek_gorev_1_dengeleyici.cpp](./26_lab_ek_gorev_1_dengeleyici.cpp) | Dengeleyici kuvveti bulma | <code>Bileşke: (3, 4, 12) N</code><br><code>Dengeleyici: (-3, -4, -12) N</code><br><code>Toplam: (0, 0, 0) N</code><br><code>Durum: Dengede</code> |
| [27_lab_ek_gorev_2_baskin_eksen.cpp](./27_lab_ek_gorev_2_baskin_eksen.cpp) | Mutlak değeri en büyük ekseni bulma | <code>Bileşke: (3, 4, 12) N</code><br><code>En büyük bileşen: z, 12 N</code> |

## Laboratuvarı adım adım geliştirme

Her adımda bir önceki dosyanın sınıfını koruyun ve yeni işlemleri ekleyin.

1. **22** · `Kuvvet` sınıfını ve `<<` operatörünü yazın. Ağırlık ile yatay itmeyi yazdırın.
2. **23** · `+=` operatörünü ve onu kullanan `+` operatörünü ekleyin. Tutucu kuvvetiyle birlikte üç kuvveti bir diziye koyup döngüde toplayın.
3. **24** · `boyKaresi`, `==`, `<`, `>` ve iki yönlü skaler `*` işlemlerini ekleyin. Bileşkeyi 20 N sınırıyla karşılaştırın. Ardından 2.0 emniyet katsayısıyla denetimi tekrarlayın.
4. **25** · `>>` operatörünü ekleyin. Metni `getline` ile satırlara ayırın, her satırı `istringstream` ile okuyun. Bozuk satır bileşkeye katılmamalıdır.

### İki bağımsız ek görev

Her iki görevde de 24 numaralı dosyanın ayrı bir kopyasından başlayın.

* **26** · Birli `-` operatörünü ekleyin. Dengeleyici kuvveti `-bileske` ile bulun ve toplamın sıfır olduğunu `==` ile denetleyin.
* **27** · `const` nesnede de çalışan `[]` operatörünü ekleyin. Üç bileşenin mutlak değerlerini döngüde karşılaştırın.

### Son kontrol

25 numaralı dosyanın bir kopyasında `0 0 abc` satırını `0 0 30` yapın. İkinci satır artık okunur: `Satır 2: (0, 0, 30) N`. Bileşke `(3, 4, 30) N` olur ve büyüklüğü 20 N sınırını geçtiği için `Sınır aşımı: Evet` yazar.
