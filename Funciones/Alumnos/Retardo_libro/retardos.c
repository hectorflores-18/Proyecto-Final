#include <stdio.h>
#include "Funciones/Alumnos/Alumnos_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"

#ifndef Multa_Dia
#define Multa_Dia 10.0
#endif

void listarPrestamosVencidos(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos) {
    printf("\nPRESTAMOS VENCIDOS Y MULTAS\n");

    if (totalPrestamos <= 0) {
        printf("No hay prestamos registrados.\n");
        return;
    }

    Fecha fechaConsulta = leerFecha("Ingresa la fecha de consulta:");
    int encontrados = 0;
    double totalMultas = 0.0;

    for (int i = 0; i < totalPrestamos; i++) {
        if (prestamos[i].devuelto == 0) {
            int diasRetraso = diasEntreFechas(prestamos[i].fechaLimite, fechaConsulta);

            if (diasRetraso > 0) {
                double multa = diasRetraso * Multa_Dia;
                totalMultas += multa;

                const char *tituloLibro = "Libro no encontrado";
                for (int j = 0; j < totalLibros; j++) {
                    if (inventario[j].id == prestamos[i].idLibro) {
                        tituloLibro = inventario[j].titulo;
                        break;
                    }
                }

                encontrados++;
                printf("\n%d) Alumno: %s\n", encontrados, prestamos[i].alumno);
                printf("   Libro: %s (ID %d)\n", tituloLibro, prestamos[i].idLibro);
                printf("   Fecha prestamo: ");
                imprimirFecha(prestamos[i].fechaPrestamo);
                printf(" | Fecha limite: ");
                imprimirFecha(prestamos[i].fechaLimite);
                printf("\n   Dias de retraso: %d | Multa: $%.2f\n", diasRetraso, multa);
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