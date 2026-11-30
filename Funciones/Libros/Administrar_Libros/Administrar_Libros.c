#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"

void agregarLibro(Libro inventario[], int *totalLibros, int *siguienteId, const char *titulo, int cantidad){

    if(*totalLibros >= Max_Libros || cantidad < 0){
        printf("\n  No se pudo registrar el libro.\n");
        return;
    }

    Libro *nuevo = &inventario[*totalLibros];
    nuevo->id = *siguienteId;
    (*siguienteId)++;

    strncpy(nuevo->titulo, titulo, Max_Titulo - 1);
    nuevo->titulo[Max_Titulo - 1] = '\0';
    nuevo->ejemplaresTotales = cantidad;
    nuevo->ejemplaresDisponibles = cantidad;

    (*totalLibros)++;

} 

int agregarEjemplares(Libro inventario[], int totalLibros, int id, int cantidad){

    if (cantidad <= 0) {
        return 0;
    }



}