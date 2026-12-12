#include <stdlib.h>
#include <stdio.h>
#include "czytnik_slow.h"

#define BUFSIZE 8192

int wykonaj_w_plik(char* plik,skorowidz_t* skorowidz, void (*f)(char*, int, skorowidz_t))
{
    int i;
    int nr_linii;
    char buf[BUFSIZE];

    FILE *in= fopen( plik, "r" );
    
    if( in == NULL ) {
        fprintf( stderr, "błąd: nie mogę czytać pliku %s\n", plik);
        return -1;
    }

    nr_linii= 0;
    while( fgets( buf, BUFSIZE, in ) != NULL ) {
        nr_linii++;
        f(buf, nr_linii, *skorowidz);
    }
    return 0;
}