#include <stdio.h>
#include <stdlib.h>

#define MAX_PRESTAMOS 100
#define DIAS_LIMITE 7
#define DIAS_MULTA 3
#define MONTO_MULTA 10.0

typedef struct Prestamos{
    char alumno[80];
    char libro[80];
    char fechaPrestamo[20];
    int ID;
    float multa;
};

void verificarRetardos(Prestamos lista[], int total, int diaActual) 
{
    int diaPrestamo;
    int diasTranscurridos;
    int diasRetardo;

     printf("\n   RETARDOS DE LIBROS    \n");


    for (i = 0; i < total; i++) 
    {
        diaPrestamo = atoi(lista[i].fechaPrestamo);
        lista[i].multa = 0.0;

        if (diaActual >= diaPrestamo) 
        {
            diasTranscurridos = diaActual - diaPrestamo;
        } else {
            diasTranscurridos = (30 - diaPrestamo) + diaActual;
        }

        if (diasTranscurridos > DIAS_LIMITE) 
        {
            diasRetardo = diasTranscurridos - DIAS_LIMITE;
            printf("Alumno: %s | Libro: %s | ID: %d | Días de retardo: %d\n",
                   lista[i].alumno,
                   lista[i].libro,
                   lista[i].ID,
                   diasRetardo);
                   if (diasRetardo > DIAS_MULTA)
                   {
                    lista[i].multa = MONTO_MULTA;
                    
                    printf("Multa por retardo: %.2f\n", lista[i].multa);
                   }
                   
        }
    }
}
    if (encontrados == 0) {
        printf("No hay prestamos vencidos para la fecha ");
        imprimirFecha(fechaConsulta);
        printf(".\n");
    } else {
        printf("\nTotal de prestamos vencidos: %d | Multa acumulada: $%.2f\n", encontrados, totalMultas);
    }
}