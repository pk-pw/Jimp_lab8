#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "skorowidz.h"
#include <ctype.h>

#define POCZATKOWA_POJEMNOSC_LINII 4

void zwolnij_skorowidz(skorowidz_t *skorowidz) {
    if (skorowidz == NULL) {
        return;
    }
    if (skorowidz->linie != NULL) {
        for (int i = 0; i < skorowidz->ile_slow; i++) {
            zwolnienie_tablicy(&skorowidz->linie[i]);
        }
        free(skorowidz->linie);
        skorowidz->linie = NULL;
    }
    free(skorowidz->licznik);
    skorowidz->licznik = NULL;

    free(skorowidz->slowa);
    skorowidz->slowa = NULL;

    skorowidz->ile_slow = 0;
}

int zainicjalizuj_skorowidz(int argc, char **argv, skorowidz_t *skorowidz) {
    if (skorowidz == NULL || argv == NULL || argc <= 2) {
        return 0;
    }

    skorowidz->ile_slow = argc - 2;
    skorowidz->slowa = malloc((size_t)skorowidz->ile_slow * sizeof *skorowidz->slowa);
    skorowidz->licznik = malloc((size_t)skorowidz->ile_slow * sizeof *skorowidz->licznik);
    skorowidz->linie = calloc((size_t)skorowidz->ile_slow, sizeof *skorowidz->linie);

    if (skorowidz->slowa == NULL || skorowidz->licznik == NULL || skorowidz->linie == NULL) {
        zwolnij_skorowidz(skorowidz);
        return 0;
    }

    for (int i = 0; i < skorowidz->ile_slow; i++) {
        skorowidz->slowa[i] = argv[i + 2];
        skorowidz->licznik[i] = 0;
        if (!inicjalizacja_tablicy(&skorowidz->linie[i], POCZATKOWA_POJEMNOSC_LINII)) {
            zwolnij_skorowidz(skorowidz);
            return 0;
        }
    }
    return 1;
}

int dodaj_pozycje_skorowidza(skorowidz_t *skorowidz, int slowo_index, int linia) {
    if (skorowidz == NULL || slowo_index < 0 || slowo_index >= skorowidz->ile_slow) {
        return 0;
    }
    if (!dodanie_elementu(&skorowidz->linie[slowo_index], linia)) {
        return 0;
    }
    skorowidz->licznik[slowo_index]++;
    return 1;
}

void wypisz_skorowidz(const skorowidz_t *skorowidz) {
    if (skorowidz == NULL) {
        return;
    }
    for (int i = 0; i < skorowidz->ile_slow; i++) {
        if (skorowidz->licznik[i] > 0) {
            printf("słowo \"%s\" wystąpiło w liniach:", skorowidz->slowa[i]);
            for (int j = 0; j < skorowidz->linie[i].liczba_elementow; j++) {
                printf(" %d", skorowidz->linie[i].wartosci[j]);
            }
            printf("\n");
        } else {
            printf("nie napotkano słowa \"%s\"\n", skorowidz->slowa[i]);
        }
    }
}

void dodaj_jesli_ma(char* linia, int nr_linii, skorowidz_t skorowidz)
{
    for(int i= 0; i < skorowidz.ile_slow; i++ ){
        char* p;
        if( (p = strstr( linia, skorowidz.slowa[i])) != NULL ) {
            if ((p == linia || !isalnum(*(p-1))) && !isalnum(*(p + strlen(skorowidz.slowa[i])) ))
                dodaj_pozycje_skorowidza( &skorowidz, i, nr_linii );
        }
    }
}