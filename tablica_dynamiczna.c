#include <stdlib.h>

typedef struct {
    int max_dlugosc;
    int liczba_elementow;
    int *wartosci;
} tab_dym_t;

int inicjalizacja_tablicy(tab_dym_t *tablica, int poczatkowa_dlugosc) {
    if (tablica == NULL || poczatkowa_dlugosc <= 0) {
        return 0;
    }
    tablica->max_dlugosc = poczatkowa_dlugosc;
    tablica->liczba_elementow = 0;
    tablica->wartosci = malloc((size_t)poczatkowa_dlugosc * sizeof *tablica->wartosci);
    if (tablica->wartosci == NULL) {
        tablica->max_dlugosc = 0;
        return 0;
    }
    return 1;
}

int sprawdz_zapelnienie(tab_dym_t *tablica) {
    if (tablica->liczba_elementow >= tablica->max_dlugosc) {
        int nowa_dlugosc = (tablica->max_dlugosc > 0) ? tablica->max_dlugosc * 2 : 4;
        int *tmp = realloc(tablica->wartosci, (size_t)nowa_dlugosc * sizeof *tablica->wartosci);
        if (tmp == NULL) {
            return 0; 
        }
        tablica->wartosci = tmp;
        tablica->max_dlugosc = nowa_dlugosc;
    }
    return 1;
}

int dodanie_elementu(tab_dym_t *tablica, int element) {
    if (tablica == NULL || !sprawdz_zapelnienie(tablica)) {
        return 0;
    }
    tablica->wartosci[tablica->liczba_elementow] = element;
    tablica->liczba_elementow++;
    return 1;
}

int zwolnienie_tablicy(tab_dym_t *tablica) {
    if (tablica == NULL) {
        return 0;
    }
    free(tablica->wartosci);
    tablica->wartosci = NULL;
    tablica->max_dlugosc = 0;
    tablica->liczba_elementow = 0;
    return 1;
}