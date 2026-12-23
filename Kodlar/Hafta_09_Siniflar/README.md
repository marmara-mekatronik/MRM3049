# Hafta 9 - Sınıfların İleri Düzeyi ve Kopyalama Semantiği

**Ders Notu (PDF):** [Hafta_09_Siniflar.pdf](../../Ders_Notlari/Hafta_09_Siniflar.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **MRM3049 Nesne Yönelimli Programlama** dersinin 9. hafta sunumunda yer alan tüm C++ kod örneklerini ve laboratuvar alıştırmalarını içermektedir. Dosya numaraları sunumdaki anlatım sırasını izler: önce sorunu gösteren dosya, ardından çözümü. 22–25 numaralı dosyalar laboratuvar projesinin (robot filosu) artımlı adımlarıdır; her adım bir öncekinin üzerine kurulur.

## Kod Dosyaları Listesi (21 Teori + 6 Laboratuvar)

| No | Dosya Adı | Konu Başlığı | İçerik |
| :---: | :--- | :--- | :--- |
| **01** | [01_isaretci_hatirlatma.cpp](./01_isaretci_hatirlatma.cpp) | Hatırlatma | `&`, `*`, `->` ve referans |
| **02** | [02_this_adresi.cpp](./02_this_adresi.cpp) | `this` | Üye fonksiyonun çağrıldığı nesnenin adresi |
| **03** | [03_isim_golgeleme_sorunu.cpp](./03_isim_golgeleme_sorunu.cpp) | `this`: Sorun | Parametre ile üye aynı adı taşıyınca üyenin değişmemesi |
| **04** | [04_this_ile_isim_cozumu.cpp](./04_this_ile_isim_cozumu.cpp) | `this`: Çözüm | `this->hiz` ile üyeyi belirtmek |
| **05** | [05_metot_zincirleme.cpp](./05_metot_zincirleme.cpp) | Zincirleme | `return *this;` ile ardışık motor ayarları |
| **06** | [06_zincirde_kopya_tuzagi.cpp](./06_zincirde_kopya_tuzagi.cpp) | Zincirleme: Tuzak | Dönüş türünde `&` unutulursa ayarın kaybolması |
| **07** | [07_ayni_nesne_mi.cpp](./07_ayni_nesne_mi.cpp) | Nesne Karşılaştırma | Eşit değerli nesneler ve aynı nesne |
| **08** | [08_uye_sayac_sorunu.cpp](./08_uye_sayac_sorunu.cpp) | Statik Üye: Sorun | Normal üyenin nesneleri sayamaması |
| **09** | [09_statik_sayac.cpp](./09_statik_sayac.cpp) | Statik Veri Üyesi | Kurucuda artan, yıkıcıda azalan ortak sayaç |
| **10** | [10_statik_uye_fonksiyon.cpp](./10_statik_uye_fonksiyon.cpp) | Statik Üye Fonksiyon | Nesne yokken `Robot::aktifSayi()` çağrısı |
| **11** | [11_statik_sabit_ve_kimlik.cpp](./11_statik_sabit_ve_kimlik.cpp) | Statik Kullanımları | Ortak hız sınırı ve otomatik kimlik numarası |
| **12** | [12_ic_ice_sinif.cpp](./12_ic_ice_sinif.cpp) | İç İçe Sınıf | Hata günlüğünün `private` kayıt yapısı |
| **13** | [13_inline_uye_fonksiyon.cpp](./13_inline_uye_fonksiyon.cpp) | `inline` | Örtük ve açık `inline` üye fonksiyonlar |
| **14** | [14_uye_uye_kopyalama.cpp](./14_uye_uye_kopyalama.cpp) | Kopyalama | Derleyicinin ürettiği üye üye kopyalama |
| **15** | [15_kopya_kurucu_ne_zaman.cpp](./15_kopya_kurucu_ne_zaman.cpp) | Kopyalama Kurucusu | Hangi satırların kopya çıkardığının izlenmesi |
| **16** | [16_sig_kopya_paylasilan_tampon.cpp](./16_sig_kopya_paylasilan_tampon.cpp) | Sığ Kopya: Sorun | İki nesnenin aynı tamponu paylaşması |
| **17** | [17_cift_serbest_birakma.cpp](./17_cift_serbest_birakma.cpp) | Sığ Kopya: Çökme | Yıkıcı ile birlikte çift serbest bırakma |
| **18** | [18_derin_kopya_kurucusu.cpp](./18_derin_kopya_kurucusu.cpp) | Derin Kopya: Çözüm | Yeni bellek ayıran kopyalama kurucusu |
| **19** | [19_kopya_atama_operatoru.cpp](./19_kopya_atama_operatoru.cpp) | Kopya Atama | `operator=` ve kendine atama denetimi |
| **20** | [20_kopyalanamaz_sinif.cpp](./20_kopyalanamaz_sinif.cpp) | `= delete` | Tek sahipli seri port |
| **21** | [21_sifir_kurali_vector.cpp](./21_sifir_kurali_vector.cpp) | Sıfır Kuralı | `std::vector` ile kendiliğinden derin kopya |
| **22** | [22_lab_adim_1_kimlik_ve_sayac.cpp](./22_lab_adim_1_kimlik_ve_sayac.cpp) | Laboratuvar Adım 1 | Kendini sayan ve numaralandıran robot |
| **23** | [23_lab_adim_2_zincirleme_hareket.cpp](./23_lab_adim_2_zincirleme_hareket.cpp) | Laboratuvar Adım 2 | Zincirlenebilen hareket komutları |
| **24** | [24_lab_adim_3_derin_kopya.cpp](./24_lab_adim_3_derin_kopya.cpp) | Laboratuvar Adım 3 | Dinamik konum kaydı ve derin kopya |
| **25** | [25_lab_adim_4_kopya_atama.cpp](./25_lab_adim_4_kopya_atama.cpp) | Laboratuvar Adım 4 | Kopya atama, Üçlü Kuralı (tam çözüm) |
| **26** | [26_lab_ek_gorev_1_ic_ice_kayit.cpp](./26_lab_ek_gorev_1_ic_ice_kayit.cpp) | Ek Görev 1 | İç içe `Olcum` yapısı ve ortalama hız |
| **27** | [27_lab_ek_gorev_2_vector_ile_robot.cpp](./27_lab_ek_gorev_2_vector_ile_robot.cpp) | Ek Görev 2 | Kaydı `std::vector` ile tutan robot |

## Derleme ve Çalıştırma

```bash
cd Kodlar/Hafta_09_Siniflar
g++ -std=c++14 -Wall -Wextra 25_lab_adim_4_kopya_atama.cpp -o /tmp/program && /tmp/program
```

## Bilerek Hatalı Bırakılan Örnekler

* `03`, `06` ve `08` derlenir ve çalışır, ancak sonuçları beklenenden farklıdır; sorunu göstermek için yazılmıştır.
* `16` dosyasında yıkıcı bilerek yazılmamıştır; tampon iade edilmez (bellek sızıntısı).
* `17` dosyasındaki yorum satırı açılırsa program çalışırken çöker (çift serbest bırakma).
* `// HATA:` ile işaretlenmiş yorum satırları açıldığında derleme hatası verir.
