#ifndef TABLICA_DYNAMICZNA_H
#define TABLICA_DYNAMICZNA_H

typedef struct {
    int max_dlugosc;
    int liczba_elementow;
    int *wartosci;
} tab_dym_t;

int inicjalizacja_tablicy(tab_dym_t *tablica, int poczatkowa_dlugosc);

int sprawdz_zapelnienie(tab_dym_t *tablica);

int dodanie_elementu(tab_dym_t *tablica, int element);

int zwolnienie_tablicy(tab_dym_t *tablica);

#endif 