#ifndef Tiempo_H
#define Tiempo_H

#include <stdio.h>

typedef struct {
    int dia;
    int mes;
    int anio;
} Fecha;

int esFechaValida(Fecha fecha);
int diasEntreFechas(Fecha fechaInicial, Fecha fechaFinal);
Fecha sumarDiasFecha(Fecha fecha, int dias);
int mismoMesAnio(Fecha a, Fecha b);
void imprimirFecha(Fecha fecha);
Fecha leerFecha(const char *mensaje);

#endif