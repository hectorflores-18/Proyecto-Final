#include <stdio.h>

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Busqueda/Busqueda_H.h"

void menuBLibro(const Libro inventario[], int totalLibros) {

    int opcion;

    if (totalLibros <= 0) {
        printf("\n  No hay libros registrados en el inventario.\n");
        return;
    }

    do {
        printf("\n=== BUSCAR LIBRO ===\n");
        printf("1. Buscar por ID\n");
        printf("2. Buscar por nombre\n");
        printf("3. Volver\n");

        opcion = leerOpcion(1, 3);

        switch (opcion) {

            case 1:

                buscarPorId(inventario, totalLibros);
                break;

            case 2:

                buscarPorNombre(inventario, totalLibros);
                break;

            case 3:

                printf("\n  Volviendo al menu de libros...\n");
                break;

        }

    } while (opcion != 3);
}