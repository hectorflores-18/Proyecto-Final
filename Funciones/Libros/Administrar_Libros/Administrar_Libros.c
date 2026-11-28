#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"

void agregarLibro(Libro Inventario[], int *totalLibros, int *siguienteId, const char *titulo, int cantidad){

    if(*totalLibros >= Max_Libros || cantidad < 0){

        printf("\n  No se pudo registrar el libro.\n");
        return;
    
    }

    Libro *nuevo;




}