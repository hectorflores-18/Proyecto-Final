#include <stdio.h>

#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"
#include "Funciones/Alumnos/Alumnos_H.h"

void menuAlumnos(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos) {
    int opcSub;

    do {
        printf("\n=== ALUMNOS ===\n");
        printf("1. Prestamos de libros\n");
        printf("2. Prestamos vigentes sin retardo\n");
        printf("3. Retardo de libro\n");
        printf("4. Volver\n");

        printf("Opcion: ");
        opcSub = leerOpcion(1, 4);

        switch (opcSub) {
            case 1:
                registrarPrestamo(inventario, totalLibros, prestamos, totalPrestamos);
                break;

            case 2:
                listarPrestamosVigentes(inventario, totalLibros, prestamos, *totalPrestamos);
                break;

            case 3:
                listarPrestamosVencidos(inventario, totalLibros, prestamos, *totalPrestamos);
                break;

            case 4:
                printf("\nRegresando al menu principal...\n");
                break;
        }
    } while (opcSub != 4);
}