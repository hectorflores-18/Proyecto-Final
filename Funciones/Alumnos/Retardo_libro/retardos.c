#include <stdio.h>
#include <stdlib.h>

#define MAX_PRESTAMOS 1000
#define DIAS_LIMITE 7

typedef struct prestamos{
    char alumno[80];
    char libro[80];
    char fechaPrestamo[20];
    int ID;
};

void verificarRetardos(Prestamos lista[], int total, int diaActual) {
    int i;
    int diaPrestamo;
    int diasTranscurridos;
    int diasRetardo;
