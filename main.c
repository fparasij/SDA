#include <stdio.h>
#include "universitate.h"

int main() {
    Universitate *tablou = NULL;
    int n = 0;
    citiredinFisier(&tablou, &n, "universitati.txt");
    printf("Au fost citite %d universitati:\n", n);
    for (int i = 0; i < n; i++) {
        printf("%s | %s | Contact: %s | Facultati: %d | Studenti: %d\n",
               tablou[i].nume,
               tablou[i].locatie,
               tablou[i].contact,
               tablou[i].nrFacultati,
               tablou[i].nrStudenti);
    }

    return 0;
}