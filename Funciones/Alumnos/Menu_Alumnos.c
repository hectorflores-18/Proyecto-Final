#include <stdio.h>

#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"
#include "Funciones/Alumnos/Alumnos_H.h"
#include "Funciones/Diseno/Diseno_H.h"

void menuAlumnos(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos) {
    int opcSub;

    do {
        
        menuDAlumnos();

        opcSub = leerOpcion(1, 5);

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

                devolverYLiquidarAdeudo(inventario, totalLibros, prestamos, *totalPrestamos);
                break;

            case 5:
                printf("\nRegresando al menu principal...\n");
                break;
        }
    } while (opcSub != 5);
}