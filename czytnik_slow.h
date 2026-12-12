#include "skorowidz.h"
#ifndef CZYTNIK_SLOW_H
#define CZYTNIK_SLOW_H

int wykonaj_w_plik(char* plik, skorowidz_t* skorowidz, void (*f)(char*, int, skorowidz_t));

#endif 