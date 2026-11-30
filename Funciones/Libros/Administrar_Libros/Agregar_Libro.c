#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Administrar_Libros/Administrar_H.h"

void solicitudAgregar(Libro inventario[], int *totalLibros, int *siguienteId){

    char titulo[Max_Titulo];
    int cantidad;

    if(*totalLibros >= Max_Libros){
        printf("\n  El inventario esta lleno.\n");
        return;
    }

    do {
        printf("\n  Ingrese el titulo del libro: ");

        if (fgets(titulo, Max_Titulo, stdin) == NULL) {
            return;
        }

        size_t largo = strlen(titulo);

        if (largo > 0 && titulo[largo - 1] == '\n') {
            titulo[largo - 1] = '\0';
        } else {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            printf("\n  Aviso: el titulo excedio el limite y se recorto.\n");
        }

        if (strlen(titulo) == 0) {
            printf("  El titulo no puede estar vacio.\n");
        }

    } while (strlen(titulo) == 0);

    cantidad = leerEntero("\n  Cantidad inicial de ejemplares: ", 0, Max_Ejemplares_Libro);

    agregarLibro(inventario, totalLibros, siguienteId, titulo, cantidad);

}