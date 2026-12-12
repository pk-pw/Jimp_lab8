#include <stdio.h> // wiadomo po co
#include <stdlib.h>
#include <string.h> // strstr

#include "skorowidz.h"
#include "czytnik_slow.h"

int
main( int argc, char **argv ) {

  skorowidz_t skorowidz;

  zainicjalizuj_skorowidz( argc, argv, &skorowidz);

  if( skorowidz.ile_slow == 0 ) {
    fprintf( stderr, "%s: błąd: proszę podać słowa do wyszukiwania\n", argv[0] );
    return EXIT_FAILURE;
  }

  wykonaj_w_plik(argv[1], &skorowidz, dodaj_jesli_ma);

  wypisz_skorowidz( &skorowidz );

  return EXIT_SUCCESS;
}