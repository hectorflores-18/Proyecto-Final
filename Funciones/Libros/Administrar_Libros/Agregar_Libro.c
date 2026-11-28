#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

void solicitudAgregar(Libro inventario[], int *totalLibros, int *siguienteId){

    char titulo[Max_Titulo];
    int cantidad;

    if(*totalLibros >= Max_Libros){
        printf("\n  El inventario esta lleno.\n");
        return;
    }

    printf("\n  Ingrese el titulo del libro: ");
    fgets(titulo, Max_Titulo, stdin);
    titulo[strcspn(titulo, "\n")] = '\0';

    cantidad = leerEntero("\n  Ingrese cantidad de ejemplares: ", 0, 9999);

    agregarLibro(inventario, totalLibros, *siguienteId, titulo, cantidad);
    siguienteId++;

}