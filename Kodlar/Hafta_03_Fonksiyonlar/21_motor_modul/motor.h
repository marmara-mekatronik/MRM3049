// Kaynak: 21_motor_modul/motor.h
#ifndef MOTOR_H
#define MOTOR_H

const int BEKLEME = 0, CALISMA = 1, ACIL = 2;

bool kritikMi(double sicaklik, double basinc);
void gecisYap(int& durum, int& pwm, char komut, bool kritik);

#endif
