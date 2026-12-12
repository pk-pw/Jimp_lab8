#ifndef SKOROWIDZ_H
#define SKOROWIDZ_H

#include "tablica_dynamiczna.h"

typedef struct {
    int ile_slow;
    char **slowa;
    int *licznik;
    tab_dym_t *linie;
} skorowidz_t;

/* Inicjalizuje strukturę skorowidza na podstawie argumentów wywołania programu (argv[2..argc-1]).
 * Zwraca 1 w przypadku powodzenia, 0 w przypadku błędu alokacji lub niepoprawnych argumentów. */
int zainicjalizuj_skorowidz(int argc, char **argv, skorowidz_t *skorowidz);

/* Rejestruje wystąpienie słowa o indeksie slowo_index w podanym numerze linii.
 * Zwraca 1 w przypadku powodzenia, 0 w przypadku błędu. */
int dodaj_pozycje_skorowidza(skorowidz_t *skorowidz, int slowo_index, int linia);

/* Wypisuje na standardowe wyjście zestawienie znalezionych słów i numerów linii. */
void wypisz_skorowidz(const skorowidz_t *skorowidz);

/* Zwalnia całą pamięć dynamiczną zaalokowaną wewnątrz struktury skorowidza. */
void zwolnij_skorowidz(skorowidz_t *skorowidz);

void dodaj_jesli_ma(char* linia, int nr_linii, skorowidz_t skorowidz);

#endif /* SKOROWIDZ_H */