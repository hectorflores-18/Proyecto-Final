#include <stdio.h>
#include <stdlib.h>

#define MAX_PRESTAMOS 100
#define DIAS_LIMITE 7

typedef struct {
    char alumno[80];
    char libro[80];
    char fechaPrestamo[20];
    int ID;
} Prestamos;

void verificarRetardos(Prestamos lista[], int total, int diaActual) {
    int diaPrestamo;
    int diasTranscurridos;
    int diasRetardo;

     printf("\n   RETARDOS DE LIBROS    \n");


    for (i = 0; i < total; i++) {
        diaPrestamo = atoi(lista[i].fechaPrestamo);

        if (diaActual >= diaPrestamo) {
            diasTranscurridos = diaActual - diaPrestamo;
        } else {
            diasTranscurridos = (30 - diaPrestamo) + diaActual;
        }

        if (diasTranscurridos > DIAS_LIMITE) {
            diasRetardo = diasTranscurridos - DIAS_LIMITE;
            printf("Alumno: %s | Libro: %s | ID: %d | Días de retardo: %d\n",
                   lista[i].alumno,
                   lista[i].libro,
                   lista[i].ID,
                   diasRetardo);
        }
    }
}
