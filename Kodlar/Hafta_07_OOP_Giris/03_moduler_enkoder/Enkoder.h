// Enkoder.h - Sınıf arayüzü (bildirimler)
#ifndef ENKODER_H
#define ENKODER_H

class Enkoder {
private:
    long darbeSayisi;
    int  cozunurluk;
public:
    void   ayarla(int ppr);
    void   darbeEkle(long adet);
    double turSayisi();
};

#endif
