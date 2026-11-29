#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"

int buscarLibroPorId(const Libro inventario[], int totalLibros, int id) {

    for (int i = 0; i < totalLibros; i++) {
        if (inventario[i].id == id) {
            return i;
        }
    }
    
    return -1;
}