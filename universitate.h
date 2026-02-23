#ifndef universitate_h
#define universitate_h

typedef struct {
    char nume[50];
    char locatie[50];
    char contact[50];
    int nrFacultati;
    int nrStudenti;
} Universitate;

void citiredinFisier(Universitate **tablou, int *n, const char *numeFisier);

#endif