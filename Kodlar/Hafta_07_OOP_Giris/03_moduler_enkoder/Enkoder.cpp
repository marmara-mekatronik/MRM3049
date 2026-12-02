// Enkoder.cpp - Sınıf gerçekleştirimi (tanımlar)
#include "Enkoder.h"

void Enkoder::ayarla(int ppr) {
    cozunurluk  = ppr;
    darbeSayisi = 0;
}

void Enkoder::darbeEkle(long adet) { darbeSayisi += adet; }

double Enkoder::turSayisi() {
    return static_cast<double>(darbeSayisi) / cozunurluk;
}
