# Hafta 5 - Pointerlar ve Dinamik Bellek Yönetimi

**Ders Notu (PDF):** [Hafta_05_Pointerlar_ve_Bellek_Yonetimi.pdf](../../Ders_Notlari/Hafta_05_Pointerlar_ve_Bellek_Yonetimi.pdf) • **Kod Dizini:** [Kodlar](../README.md) • **Ana Sayfa:** [MRM3049](../../README.md)

Bu dizin, **MRM3049 Nesne Yönelimli Programlama** dersinin 5. hafta sunumunda yer alan tüm C++ kod örneklerini ve mekatronik laboratuvar uygulamalarını içermektedir.

## Kod Dosyaları Listesi (12 Adet)

| No | Dosya Adı | Konu Başlığı | Odak / Mühendislik Senaryosu |
| :---: | :--- | :--- | :--- |
| **01** | [01_isaretci_tanimlama_ve_deferans.cpp](./01_isaretci_tanimlama_ve_deferans.cpp) | İşaretçi Temelleri | Adres (`&`), deferans (`*`) ve işaretçi üzerinden güncelleme |
| **02** | [02_nullptr_guvenligi_ve_denetimi.cpp](./02_nullptr_guvenligi_ve_denetimi.cpp) | `nullptr` Güvenliği | İlklendirilmemiş işaretçi riskleri ve savunmacı null denetimi |
| **03** | [03_sabitler_ve_gostericiler.cpp](./03_sabitler_ve_gostericiler.cpp) | Sabitler ve İşaretçiler | `const int*`, `int* const`, `const int* const` kuralları |
| **04** | [04_jenerik_gosterici_void_pointer.cpp](./04_jenerik_gosterici_void_pointer.cpp) | Jenerik İşaretçi (`void*`) | Tip-bağımsız adres tutma ve `static_cast` ile güvenli dönüşüm |
| **05** | [05_isaretciye_isaretci_pointer_to_pointer.cpp](./05_isaretciye_isaretci_pointer_to_pointer.cpp) | İşaretçiye İşaretçi (`**`) | İki kademeli adresleme ve uzaktan işaretçi güncelleme |
| **06** | [06_isaretci_aritmetigi_ve_dizi_taramasi.cpp](./06_isaretci_aritmetigi_ve_dizi_taramasi.cpp) | İşaretçi Aritmetiği | $ptr \pm n \times \text{sizeof}(T)$ hesabı ve gezici işaretçiyle tarama |
| **07** | [07_fonksiyon_parametre_aktarimi_karsilastirma.cpp](./07_fonksiyon_parametre_aktarimi_karsilastirma.cpp) | Parametre Aktarımı | Değerle, işaretçiyle ve referansla aktarım karşılaştırması |
| **08** | [08_dinamik_tek_degisken_new_delete.cpp](./08_dinamik_tek_degisken_new_delete.cpp) | `new` ve `delete` | Öbek (heap) bellek tahsisi ve `ptr = nullptr;` güvenli temizlik |
| **09** | [09_dinamik_dizi_new_delete_array.cpp](./09_dinamik_dizi_new_delete_array.cpp) | `new[]` ve `delete[]` | Çalışma zamanında boyutlanan dinamik dizi yönetimi |
| **10** | [10_iki_boyutlu_dinamik_matris.cpp](./10_iki_boyutlu_dinamik_matris.cpp) | 2B Dinamik Matris | `int**` ile matris oluşturma ve ters sırada güvenli serbest bırakma |
| **11** | [11_kritik_bellek_hatalari_ve_onlemler.cpp](./11_kritik_bellek_hatalari_ve_onlemler.cpp) | Kritik Bellek Hataları | Bellek sızıntısı, sarkan gösterici ve çift serbest bırakma önlemleri |
| **12** | [12_mekatronik_dairesel_telemetri_tamponu.cpp](./12_mekatronik_dairesel_telemetri_tamponu.cpp) | Mekatronik Uygulama | Dinamik dairesel telemetri tamponu (*Ring Buffer*) ve ortalama filtresi |

## Derleme ve Çalıştırma

```bash
cd Kodlar/Hafta_05_Pointerlar_ve_Bellek_Yonetimi
g++ -std=c++14 -Wall -Wextra 12_mekatronik_dairesel_telemetri_tamponu.cpp -o program
./program

# Bellek kaçaklarını AddressSanitizer ile denetleme:
g++ -std=c++14 -Wall -Wextra -fsanitize=address -g 08_dinamik_tek_degisken_new_delete.cpp -o program && ./program
```
