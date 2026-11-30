#include <stdio.h>

#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"
#include "Funciones/Alumnos/Alumnos_H.h"
<<<<<<< HEAD
=======
#include "Funciones/Diseno/Diseno_H.h"
>>>>>>> c17a9d98ca9e70fa6b041fff202212e083380cb0

void menuAlumnos(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos) {
    int opcSub;

    do {
<<<<<<< HEAD
        printf("\n=== ALUMNOS ===\n");
        printf("1. Prestamos de libros\n");
        printf("2. Prestamos vigentes sin retardo\n");
        printf("3. Retardo de libro\n");
        printf("4. Volver\n");

        printf("Opcion: ");
        opcSub = leerOpcion(1, 4);
=======
        
        menuDAlumnos();

        opcSub = leerOpcion(1, 5);
>>>>>>> c17a9d98ca9e70fa6b041fff202212e083380cb0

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
<<<<<<< HEAD
                printf("\nRegresando al menu principal...\n");
                break;
        }
    } while (opcSub != 4);
=======

                devolverYLiquidarAdeudo(inventario, totalLibros, prestamos, *totalPrestamos);
                break;

            case 5:
                printf("\nRegresando al menu principal...\n");
                break;
        }
    } while (opcSub != 5);
>>>>>>> c17a9d98ca9e70fa6b041fff202212e083380cb0
}