#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "universitate.h"

void citiredinFisier(Universitate **tablou, unsigned int *n, const char *numeFisier) {
    FILE *f = fopen(numeFisier, "r");
    if (!f) {
        printf("Eroare la deschiderea fisierului %s\n", numeFisier);
        return;
    }

    fscanf(f, "%u", n);  // Use %u for unsigned int
    *tablou = (Universitate*) malloc((*n) * sizeof(Universitate));
    // ...rest of code...
    
    for (unsigned int i = 0; i < *n; i++) {
        fscanf(f, "%s %s %s %d %d",
               (*tablou)[i].nume,
               (*tablou)[i].locatie,
               (*tablou)[i].contact,
               &(*tablou)[i].nrFacultati,
               &(*tablou)[i].nrStudenti);
    }


    fclose(f);
}