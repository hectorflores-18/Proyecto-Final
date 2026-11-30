#include <stdio.h>
#include "Funciones/Alumnos/Alumnos_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"

void listarPrestamosVigentes(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos) {
    printf("\nPRESTAMOS VIGENTES\n");

    if (totalPrestamos <= 0) {
        printf("No hay prestamos registrados.\n");
        return;
    }

    Fecha fechaConsulta = leerFecha("Ingresa la fecha de consulta:");
    int encontrados = 0;

    for (int i = 0; i < totalPrestamos; i++) {
        if (prestamos[i].devuelto == 0) {
            int diasRestantes = diasEntreFechas(fechaConsulta, prestamos[i].fechaLimite);

            if (diasRestantes >= 0) {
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
                printf("\n   Dias restantes: %d\n", diasRestantes);
            }
        }
    }

    if (encontrados == 0) {
        printf("No hay prestamos vigentes para la fecha ");
        imprimirFecha(fechaConsulta);
        printf(".\n");
    }
}